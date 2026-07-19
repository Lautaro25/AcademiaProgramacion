#include "m_VentanaLenguajes.h"
#include <string>
#include "Lenguaje.h"
#include "GestionLenguajes.h"
#include <wx/msgdlg.h>
#include "m_VentanaMenu.h"
#include <wx/string.h>
#include <wx/combobox.h>
#include "GestionProfesores.h"
#include "GestionProfesorLenguaje.h"
#include "Profesor.h"
#include "GestionCursos.h"
using namespace std;

m_VentanaLenguajes::m_VentanaLenguajes(wxWindow *parent) : VentanaLenguajes(parent) {
	CargarProfesores();
	CargarLenguajes();
	ActualizarGrilla2();
	ActualizarGrilla();
	comboFiltro->Append("Profesor");
	comboFiltro->Append("Lenguaje");
	comboFiltro->Bind(wxEVT_COMBOBOX, &m_VentanaLenguajes::OnCambioTipo, this);
	gridLenguajes->SetColLabelValue(0, "ID");
	gridLenguajes->SetColLabelValue(1, "Lenguaje");
	gridProfesorLenguaje->SetColLabelValue(0, "Profesor");
	gridProfesorLenguaje->SetColLabelValue(1, "Lenguaje");
}

m_VentanaLenguajes::~m_VentanaLenguajes() {
	
}

void m_VentanaLenguajes::OnBotonGuardar( wxCommandEvent& event )  {
	GestionLenguajes gestion;
	string lenguaje = txtLenguaje->GetValue().ToStdString();
	
	if (lenguaje.empty()) {
		wxMessageBox("El nombre del lenguaje no puede estar vacío.", "Error de validación");
		return;
	}
	
	Lenguaje encontrado = gestion.buscarPorLenguaje(lenguaje);
	
	if (strlen(encontrado.getNombre()) != 0) {
		wxMessageBox("El Lenguaje ya existe.");
		return;
	}
	
	int respuesta = wxMessageBox("¿Desea registrar este Lenguaje?\n\nNombre: " + txtLenguaje->GetValue(),"Confirmar registro",wxYES_NO | wxICON_QUESTION);
	
	if (respuesta != wxYES) return;
	
	Lenguaje nuevoLeng;
	int nuevoId = gestion.obtenerProximoId();
	nuevoLeng.setId(nuevoId);
	nuevoLeng.setNombre(lenguaje.c_str());
	nuevoLeng.setActivo(true); 

	if (gestion.guardarLenguaje(nuevoLeng)) {
		wxMessageBox("Lenguaje guardado con éxito.", "Éxito");
		
		txtLenguaje->Clear();
		ActualizarGrilla();
	} else {
		wxMessageBox("No se pudo guardar en el archivo.", "Error");
	}
	
	comboLenguajes->Clear();
	
	GestionLenguajes gestionL;
	vector<Lenguaje> lista = gestionL.obtenerActivos();
	
	for (const auto& lang : lista)
	{
		comboLenguajes->Append(wxString(lang.getNombre()));
	}
}

void m_VentanaLenguajes::OnBotonEliminar( wxCommandEvent& event )  {
	int fila = gridLenguajes->GetGridCursorRow();
	if (fila < 0) return;
	
	int id = stoi(gridLenguajes->GetCellValue(fila, 0).ToStdString());
	
	if (id == -1) {
		wxMessageBox("Seleccione un profesor primero.", "Error");
		return;
	}
	
	GestionProfesorLenguaje gPL;
	vector<ProfesorLenguaje> relaciones = gPL.obtenerActivos();
	for (const auto& rel : relaciones) {
		if (rel.getIdLenguaje() == id) {
			wxMessageBox("No se puede eliminar el Lenguaje porque tiene profesores asignados.\nElimine primero las asignaciones de este lenguaje.", 
						 "Error de Integridad", wxOK | wxICON_ERROR);
			return;
		}
	}
	
	wxString lenguaje = gridLenguajes->GetCellValue(fila, 1);
	int respuesta = wxMessageBox("¿Está seguro que desea eliminar este Lenguaje?\n\nNombre: " + lenguaje,"Confirmar eliminación",wxYES_NO | wxICON_WARNING);
	
	if (respuesta == wxYES) {
		
		GestionLenguajes gestion;
		
		if (gestion.bajaLogica(id)) {
			wxMessageBox("Lenguaje eliminado correctamente.", "Éxito");
			txtLenguaje->Clear();
			ActualizarGrilla();
			id = -1;
		}
		else {
			wxMessageBox("No se pudo eliminar el profesor.", "Error");
		}
	}
	
}

void m_VentanaLenguajes::OnBotonGuardar2(wxCommandEvent& event)
{
	GestionProfesores gProf;
	GestionLenguajes gLeng;
	GestionProfesorLenguaje gPL;
	
	if (comboProfesores->GetSelection() == wxNOT_FOUND ||
		comboLenguajes->GetSelection() == wxNOT_FOUND)
	{
		wxMessageBox("Debe seleccionar un profesor y un lenguaje.");
		return;
	}
	
	string nombreProf = comboProfesores->GetValue().ToStdString();
	string nombreLeng = comboLenguajes->GetValue().ToStdString();
	
	vector<Profesor> listaProf = gProf.obtenerProfesoresActivos();
	vector<Lenguaje> listaLeng = gLeng.obtenerActivos();
	
	int idProf = 0;
	int idLeng = 0;
	
	for (const auto& p : listaProf)
		if (nombreProf == p.getNombre())
			idProf = p.getId();
	
	for (const auto& l : listaLeng)
		if (nombreLeng == l.getNombre())
			idLeng = l.getId();
	
	if (idProf == 0 || idLeng == 0)
	{
		wxMessageBox("Error al obtener IDs.");
		return;
	}
	
	if (gPL.buscarRelacion(idProf, idLeng).getIdProfesor() != 0)
	{
		wxMessageBox("Esta asignación ya existe.");
		return;
	}
	
	int respuesta = wxMessageBox("¿Desea registrar esta asignación?\n\nProfesor: " + comboProfesores->GetValue() + "\n\nLenguaje: " + comboLenguajes->GetValue(),"Confirmar registro",wxYES_NO | wxICON_QUESTION);
	
	if (respuesta != wxYES) return;
	
	ProfesorLenguaje pl;
	pl.setIdProfesor(idProf);
	pl.setIdLenguaje(idLeng);
	pl.setActivo(true);
	
	gPL.guardar(pl);
	
	wxMessageBox("Asignación guardada correctamente.");
	comboLenguajes->Clear();
	comboProfesores->Clear();
	CargarLenguajes();
	CargarProfesores();
	ActualizarGrilla2();
}

void m_VentanaLenguajes::OnBotonEliminar2(wxCommandEvent& event)
{
	int fila = gridProfesorLenguaje->GetGridCursorRow();
	
	if (fila == wxNOT_FOUND)
	{
		wxMessageBox("Debe seleccionar una fila.");
		return;
	}
	
	string nombreProf = gridProfesorLenguaje->GetCellValue(fila, 0).ToStdString();
	string nombreLeng = gridProfesorLenguaje->GetCellValue(fila, 1).ToStdString();
	
	GestionProfesores gProf;
	GestionLenguajes gLeng;
	GestionProfesorLenguaje gPL;
	
	int idProf = 0;
	int idLeng = 0;
	
	vector<Profesor> listaProf = gProf.obtenerProfesoresActivos();
	vector<Lenguaje> listaLeng = gLeng.obtenerActivos();
	
	for (const auto& p : listaProf)
		if (nombreProf == p.getNombre())
			idProf = p.getId();
	
	for (const auto& l : listaLeng)
		if (nombreLeng == l.getNombre())
			idLeng = l.getId();
	
	if (idProf == 0 || idLeng == 0)
	{
		wxMessageBox("Error al identificar la relación.");
		return;
	}
	
	ProfesorLenguaje relacionAeliminar = gPL.buscarRelacion(idProf, idLeng);
	
	GestionCursos gCursos;
	if (gCursos.esRelacionEnUso(relacionAeliminar.getIdRelacion())) {
		wxMessageBox("No se puede eliminar esta asignación porque el profesor tiene un Curso activo dictando este lenguaje.\nElimine o modifique el curso correspondiente primero.", 
					 "Error de Integridad", wxOK | wxICON_ERROR);
		return; // Frenamos la baja
	}
	
	wxString profesor = gridProfesorLenguaje->GetCellValue(fila, 0);
	wxString lenguaje = gridProfesorLenguaje->GetCellValue(fila, 1);
	
	int respuesta = wxMessageBox("¿Está seguro que desea eliminar esta asignación?\n\nProfesor: " + profesor + "\n\nLenguaje: " + lenguaje ,"Confirmar eliminación",wxYES_NO | wxICON_WARNING);
	if (respuesta != wxYES) return;
	
	if (gPL.eliminarRelacion(idProf, idLeng))
		wxMessageBox("Asignación eliminada correctamente.");
	else
		wxMessageBox("No se pudo eliminar.");
	
	ActualizarGrilla2();
}

void m_VentanaLenguajes::OnBotonVolver( wxCommandEvent& event )  {
	m_VentanaMenu *menu = new m_VentanaMenu(NULL);
	menu->Show();
	this->Destroy();
}

void m_VentanaLenguajes::ActualizarGrilla() {
	GestionLenguajes gestion;
	vector<Lenguaje> lista = gestion.obtenerActivos();
	
	if (gridLenguajes->GetNumberRows() > 0) {
		gridLenguajes->DeleteRows(0, gridLenguajes->GetNumberRows());
	}
	
	gridLenguajes->AppendRows(lista.size());
	
	for (size_t i = 0; i < lista.size(); ++i) {
		gridLenguajes->SetCellValue(i, 0, to_string(lista[i].getId()));
		gridLenguajes->SetCellValue(i, 1, (lista[i].getNombre()));
	}
}

void m_VentanaLenguajes::ActualizarGrilla2()
{
	GestionProfesorLenguaje gPL;
	GestionProfesores gProf;
	GestionLenguajes gLeng;
	
	vector<ProfesorLenguaje> lista = gPL.obtenerActivos();
	
	if (gridProfesorLenguaje->GetNumberRows() > 0)
		gridProfesorLenguaje->DeleteRows(0, gridProfesorLenguaje->GetNumberRows());
	
	gridProfesorLenguaje->AppendRows(lista.size());
	
	for (size_t i = 0; i < lista.size(); ++i)
	{
		Profesor prof = gProf.buscarPorId(lista[i].getIdProfesor());
		Lenguaje leng = gLeng.buscarPorId(lista[i].getIdLenguaje());
		
		gridProfesorLenguaje->SetCellValue(i, 0, wxString(prof.getNombre()));
		gridProfesorLenguaje->SetCellValue(i, 1, wxString(leng.getNombre()));
	}
}

void m_VentanaLenguajes::OnBotonBuscar( wxCommandEvent& event )  {
	if (txtBuscar->GetValue().IsEmpty()) {
		ActualizarGrilla();
		return;
	}
	long idval;
	
	GestionLenguajes gestion;
	string lenguaje = txtBuscar->GetValue().ToStdString();
	Lenguaje leng = gestion.buscarPorLenguaje(lenguaje);
	
	if (leng.getId() == 0) {
		wxMessageBox("Lenguaje no encontrado.", "Información");
		return;
	}
	
	gridLenguajes->ClearGrid();
	if (gridLenguajes->GetNumberRows() > 0)
		gridLenguajes->DeleteRows(0, gridLenguajes->GetNumberRows());
	
	gridLenguajes->AppendRows(1);
	
	gridLenguajes->SetCellValue(0, 0, to_string(leng.getId()));
	gridLenguajes->SetCellValue(0, 1,leng.getNombre());
	
	txtBuscar->Clear();
}

void m_VentanaLenguajes::OnBotonActualizar( wxCommandEvent& event )  {
	ActualizarGrilla();
}

void m_VentanaLenguajes::OnBotonBuscar2( wxCommandEvent& event )  {
	
	if (comboFiltro->GetSelection() == wxNOT_FOUND)
	{
		wxMessageBox("Debe seleccionar una opción primero.");
		return;
	}
	
	string criterio = comboFiltro->GetValue().ToStdString(); 
	string texto = txtBuscar2->GetValue().ToStdString();
	
	transform(texto.begin(), texto.end(), texto.begin(), ::tolower);
	
	GestionProfesorLenguaje gPL;
	GestionProfesores gProf;
	GestionLenguajes gLeng;
	
	vector<ProfesorLenguaje> lista = gPL.obtenerActivos();
	
	if (gridProfesorLenguaje->GetNumberRows() > 0)
		gridProfesorLenguaje->DeleteRows(0, gridProfesorLenguaje->GetNumberRows());
	
	int filaGrid = 0;
	
	for (const auto& rel : lista)
	{
		Profesor prof = gProf.buscarPorId(rel.getIdProfesor());
		Lenguaje leng = gLeng.buscarPorId(rel.getIdLenguaje());
		
		string nombreProf = prof.getNombre();
		string nombreLeng = leng.getNombre();
		
		string comparar;
		
		if (criterio == "Profesor")
			comparar = nombreProf;
		else
			comparar = nombreLeng;
		
		string compararLower = comparar;
		transform(compararLower.begin(), compararLower.end(), compararLower.begin(), ::tolower);
		
		if (compararLower.find(texto) != string::npos)
		{
			gridProfesorLenguaje->AppendRows(1);
			
			gridProfesorLenguaje->SetCellValue(filaGrid, 0, nombreProf);
			gridProfesorLenguaje->SetCellValue(filaGrid, 1, nombreLeng);
			
			filaGrid++;
		}
	}
	
	if (filaGrid == 0)
		wxMessageBox("No se encontraron resultados.");
}

void m_VentanaLenguajes::OnBotonActualizar2( wxCommandEvent& event )  {
	ActualizarGrilla2();
}

void m_VentanaLenguajes::OnCambioTipo(wxCommandEvent& event)
{
	wxString seleccion = comboFiltro->GetValue();
	
	lblBuscar2->SetLabel("Ingresar " + seleccion);
	lblBuscar2->GetParent()->Layout();
}

void m_VentanaLenguajes::CargarLenguajes()
{
	comboLenguajes->Clear();
	
	GestionLenguajes gestion;
	vector<Lenguaje> lista = gestion.obtenerActivos();
	
	for (const auto& lang : lista)
	{
		comboLenguajes->Append(wxString(lang.getNombre()));
	}
}

void m_VentanaLenguajes::CargarProfesores()
{
	comboProfesores->Clear();
	
	GestionProfesores gestion;
	vector<Profesor> lista = gestion.obtenerProfesoresActivos();
	
	for (const auto& prof : lista)
	{
		comboProfesores->Append(wxString(prof.getNombre()));
	}
}

void m_VentanaLenguajes::BuscarAsignaciones()
{
	
}
