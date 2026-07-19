#include "m_VentanaCursos.h"
#include "m_VentanaMenu.h"
#include "GestionCursos.h"
#include <wx/msgdlg.h>
#include "Curso.h"
#include "GestionLenguajes.h"
#include "GestionProfesorLenguaje.h"
#include "GestionProfesores.h"
#include "Lenguaje.h"
#include "Profesor.h"
#include <wx/combobox.h>
#include "ProfesorLenguaje.h"
#include <string>
#include <sstream>
#include <iomanip>
#include <vector>
#include <wx/string.h>
using namespace std;

m_VentanaCursos::m_VentanaCursos(wxWindow *parent) : VentanaCursos(parent) {
	gridCursos->Bind(wxEVT_GRID_CELL_LEFT_DCLICK, &m_VentanaCursos::OnGridModificar,this);
	gridCursos->Bind(wxEVT_GRID_SELECT_CELL, &m_VentanaCursos::OnGridEliminar, this);
	comboLenguajes->Bind(wxEVT_COMBOBOX,&m_VentanaCursos::OnLenguajeSeleccionado, this);
	
	comboDias->Append("Lunes");
	comboDias->Append("Martes");
	comboDias->Append("Miércoles");
	comboDias->Append("Jueves");
	comboDias->Append("Viernes");
	
	comboFiltro->Append("Profesor");
	comboFiltro->Append("Lenguaje");
	comboFiltro->Append("Dia");
	
	gridCursos->SetColLabelValue(0, "ID");
	gridCursos->SetColLabelValue(1, "Profesor");
	gridCursos->SetColLabelValue(2, "Lenguaje");
	gridCursos->SetColLabelValue(3, "Cupos");
	gridCursos->SetColLabelValue(4, "Día");
	gridCursos->SetColLabelValue(5, "Hora");
	
	CargarLenguajes();  
	ActualizarGrilla();
	
	txtHora->SetHint("Hora");
	txtMinutos->SetHint("Minutos");
	
	idCursoSeleccionado = -1;
	btnEliminar->Enable(false);
}

m_VentanaCursos::~m_VentanaCursos() {}

void m_VentanaCursos::OnBotonGuardar(wxCommandEvent& event)
{	
	if (comboLenguajes->GetSelection() == wxNOT_FOUND || comboProfesores->GetSelection() == wxNOT_FOUND)
	{
		wxMessageBox("Debe seleccionar una relación.");
		return;
	}
	
	if (txtHora->GetValue().IsEmpty() || txtMinutos->GetValue().IsEmpty() || comboDias->GetSelection() == wxNOT_FOUND || txtCupo->GetValue().IsEmpty())
	{
		wxMessageBox("Complete todos los campos numéricos.");
		return;
	}

	int cupo = stoi(txtCupo->GetValue().ToStdString());
	string dias = comboDias->GetValue().ToStdString();
	string hora = txtHora->GetValue().ToStdString();
	string minutos = txtMinutos->GetValue().ToStdString();
	

	int h = stoi(hora);
	int m = stoi(minutos);
	
	if (h < 0 || h > 23 || m < 0 || m > 59)
	{
		wxMessageBox("Horario inválido.");
		return;
	}
	
	if (cupo <= 0)
	{
		wxMessageBox("El cupo debe ser mayor a 0.");
		return;
	}
	
	GestionCursos gestion;
	GestionProfesorLenguaje gPL;
	
	void* data = comboProfesores->GetClientData(comboProfesores->GetSelection());
	
	if (!data)
	{
		wxMessageBox("Error interno en relación.");
		return;
	}
	
	int idRelacion = static_cast<int>(reinterpret_cast<intptr_t>(data));
	
	ostringstream oss;
	oss << h << ":" << setw(2) << setfill('0') << m;
	string horario = oss.str();
	
	if (gestion.existeCurso(idRelacion, dias.c_str(), horario.c_str()))
	{
		wxMessageBox("Ya existe un curso con ese profesor, día y horario.");
		return;
	}
	
	int respuesta = wxMessageBox("¿Desea registrar este Curso?\n\nLenguaje: " + comboLenguajes->GetValue() +"\nProfesor: " + comboProfesores->GetValue() +"\nHorario: " + horario +"\nDía: " + comboDias->GetValue() +"\nCupos: " + txtCupo->GetValue(),"Confirmar registro",wxYES_NO | wxICON_QUESTION);
	
	if (respuesta != wxYES) return;
	
	ProfesorLenguaje relacionAsignada = gPL.buscarPorId(idRelacion);
	
	Curso c;
	c.setProfesorLenguaje(relacionAsignada);
	c.setCupo(cupo);
	c.setDias(dias.c_str());
	c.setHorario(horario.c_str());
	c.setActivo(true);
	
	
	if (gestion.guardar(c))
		wxMessageBox("Curso guardado correctamente.");
	else
		wxMessageBox("Error al guardar.");
	
	ActualizarGrilla();
}

void m_VentanaCursos::OnGridModificar(wxGridEvent& event)
{
	int fila = event.GetRow();
	
	idCursoSeleccionado = stoi(gridCursos->GetCellValue(fila, 0).ToStdString());
	GestionCursos gC;
	GestionProfesorLenguaje gPL;
	GestionProfesores gProf;
	GestionLenguajes gLeng;
	
	vector<Curso> lista = gC.obtenerActivos();
	
	Curso cursoSeleccionado;
	
	for (const auto& c : lista)
	{
		if (c.getIdCurso() == idCursoSeleccionado)
		{
			cursoSeleccionado = c;
			break;
		}
	}
	
	ProfesorLenguaje rel = cursoSeleccionado.getProfesorLenguaje(); 
	Lenguaje leng = gLeng.buscarPorId(rel.getIdLenguaje());
	
	for (unsigned int i = 0; i < comboLenguajes->GetCount(); i++)
	{
		int idLeng = (int)comboLenguajes->GetClientData(i);
		if (idLeng == rel.getIdLenguaje())
		{
			comboLenguajes->SetSelection(i);
			break;
		}
	}
	
	CargarProfesoresPorLenguaje();

	for (unsigned int i = 0; i < comboProfesores->GetCount(); i++)
	{
		void* data = comboProfesores->GetClientData(i);
		int idRel = static_cast<int>(reinterpret_cast<intptr_t>(data));
		
		if (idRel == rel.getIdRelacion())
		{
			comboProfesores->SetSelection(i);
			break;
		}
	}
	
	for (unsigned int i = 0; i < comboDias->GetCount(); i++)
	{
		if (comboDias->GetString(i) == cursoSeleccionado.getDias())
		{
			comboDias->SetSelection(i);
			break;
		}
	}
	
	string horario = gridCursos->GetCellValue(fila, 5).ToStdString();
	
	size_t pos = horario.find(":");
	
	txtHora->SetValue(horario.substr(0, pos));
	txtMinutos->SetValue(horario.substr(pos + 1));
	txtCupo->SetValue(gridCursos->GetCellValue(fila, 3).ToStdString());
}

void m_VentanaCursos::OnGridEliminar(wxGridEvent& event)
{
	int fila = event.GetRow();
	
	if (fila >= 0)
	{
		wxString idStr = gridCursos->GetCellValue(fila, 0);
		
		string id = idStr.ToStdString();
		if (id.empty()) return;
		
		idCursoSeleccionado = stoi(id);
		
		btnEliminar->Enable(true);   
	}
	
	event.Skip();
}

void m_VentanaCursos::OnBotonEliminar(wxCommandEvent& event)
{
	int fila = gridCursos->GetGridCursorRow();
	if (idCursoSeleccionado == -1)
	{
		wxMessageBox("Seleccione un curso.");
		return;
	}
	string horario = gridCursos->GetCellValue(fila, 5).ToStdString();
	int respuesta = wxMessageBox("¿Está seguro que desea eliminar este Curso?\n\nLenguaje: " + gridCursos->GetCellValue(fila, 1).ToStdString() +"\nProfesor: " + gridCursos->GetCellValue(fila, 2).ToStdString() +"\nHorario: " + horario +"\nDía: " + gridCursos->GetCellValue(fila, 4).ToStdString() +"\nCupos: " + gridCursos->GetCellValue(fila, 3).ToStdString(),"Confirmar eliminación",wxYES_NO | wxICON_WARNING);
	
	if (respuesta != wxYES) return;
	{
		GestionCursos gestion;
		
		if (gestion.eliminar(idCursoSeleccionado))
			wxMessageBox("Curso eliminado.");
		else
			wxMessageBox("Error al eliminar.");
	
		ActualizarGrilla();
		idCursoSeleccionado = -1;
		btnEliminar->Enable(false);
	}
}

void m_VentanaCursos::OnBotonModificar(wxCommandEvent& event)
{
	if (idCursoSeleccionado == -1)
	{
		wxMessageBox("Seleccione un curso.");
		return;
	}
	
	if (comboLenguajes->GetSelection() == wxNOT_FOUND || comboProfesores->GetSelection() == wxNOT_FOUND)
	{
		wxMessageBox("Debe seleccionar una relación.");
		return;
	}
	
	if (txtHora->GetValue().IsEmpty() || txtMinutos->GetValue().IsEmpty() || comboDias->GetSelection() == wxNOT_FOUND || txtCupo->GetValue().IsEmpty())
	{
		wxMessageBox("Complete todos los campos numéricos.");
		return;
	}
	
	int cupo = stoi(txtCupo->GetValue().ToStdString());
	string dias = comboDias->GetValue().ToStdString();
	string hora = txtHora->GetValue().ToStdString();
	string minutos = txtMinutos->GetValue().ToStdString();
	
	
	int h = stoi(hora);
	int m = stoi(minutos);
	
	if (h < 0 || h > 23 || m < 0 || m > 59)
	{
		wxMessageBox("Horario inválido.");
		return;
	}
	
	if (cupo <= 0)
	{
		wxMessageBox("El cupo debe ser mayor a 0.");
		return;
	}
	
	GestionCursos gestion;
	GestionProfesorLenguaje gPL;
	
	void* data = comboProfesores->GetClientData(comboProfesores->GetSelection());
	
	if (!data)
	{
		wxMessageBox("Error interno en relación.");
		return;
	}
	
	int idRelacion = static_cast<int>(reinterpret_cast<intptr_t>(data));
	
	ostringstream oss;
	oss << h << ":" << setw(2) << setfill('0') << m;
	string horario = oss.str();
	
	int respuesta = wxMessageBox("¿Desea actualizar este Curso?\n\nLenguaje: " + comboLenguajes->GetValue() +"\nProfesor: " + comboProfesores->GetValue() +"\nHorario: " + horario +"\nDía: " + comboDias->GetValue() +"\nCupos: " + txtCupo->GetValue(),"Confirmar registro",wxYES_NO | wxICON_QUESTION);
	
	if (respuesta != wxYES) return;
	
	ProfesorLenguaje relacionModificada = gPL.buscarPorId(idRelacion);
	
	Curso c;
	c.setIdCurso(idCursoSeleccionado);
	c.setProfesorLenguaje(relacionModificada);
	c.setCupo(cupo);
	c.setDias(dias.c_str());
	c.setHorario(horario.c_str());
	c.setActivo(true);
	
	
	if (gestion.modificar(c))
		wxMessageBox("Curso modificado.");
	else
		wxMessageBox("Error al modificar.");
	
	idCursoSeleccionado = -1;
	ActualizarGrilla();
}

void m_VentanaCursos::OnBotonVolver( wxCommandEvent& event )  {
	m_VentanaMenu *menu = new m_VentanaMenu(NULL);
	menu->Show();
	this->Destroy();
}


void m_VentanaCursos::ActualizarGrilla()
{
	GestionCursos gestion;
	GestionProfesores gProf;
	GestionLenguajes gLeng;
	
	vector<Curso> lista = gestion.obtenerActivos();
	
	if (gridCursos->GetNumberRows() > 0)
		gridCursos->DeleteRows(0, gridCursos->GetNumberRows());
	
	if (lista.empty()) {
		return; 
	}
	
	gridCursos->AppendRows(lista.size());
	
	for (size_t i = 0; i < lista.size(); ++i)
	{
		ProfesorLenguaje rel = lista[i].getProfesorLenguaje();
		Profesor prof = gProf.buscarPorId(rel.getIdProfesor());
		Lenguaje leng = gLeng.buscarPorId(rel.getIdLenguaje());
		
		gridCursos->SetCellValue(i, 0, to_string(lista[i].getIdCurso()));
		gridCursos->SetCellValue(i, 1, prof.getNombre());
		gridCursos->SetCellValue(i, 2, leng.getNombre());
		gridCursos->SetCellValue(i, 3, to_string(lista[i].getCupo()));
		gridCursos->SetCellValue(i, 4, lista[i].getDias());
		gridCursos->SetCellValue(i, 5, lista[i].getHorario());
	}
}

void m_VentanaCursos::CargarLenguajes()
{
	comboLenguajes->Clear();
	
	GestionLenguajes gestion;
	vector<Lenguaje> lista = gestion.obtenerActivos();
	
	for (const auto& lang : lista)
	{
		comboLenguajes->Append(wxString(lang.getNombre()),(void*)lang.getId());
	}
}

void m_VentanaCursos::CargarProfesores()
{
	comboProfesores->Clear();
	
	GestionProfesores gestion;
	vector<Profesor> lista = gestion.obtenerProfesoresActivos();
	
	for (const auto& prof : lista)
	{
		comboProfesores->Append(wxString(prof.getNombre()));
	}
}

void m_VentanaCursos::OnLenguajeSeleccionado(wxCommandEvent& event)
{
	CargarProfesoresPorLenguaje();
}

void m_VentanaCursos::CargarProfesoresPorLenguaje()
{
	comboProfesores->Clear();
	
	int index = comboLenguajes->GetSelection();
	if (index == wxNOT_FOUND)
		return;
	
	int idLenguaje = (int)comboLenguajes->GetClientData(index);
	
	GestionProfesorLenguaje gPL;
	GestionProfesores gProf;
	
	vector<ProfesorLenguaje> relaciones = gPL.obtenerActivos();
	
	for (const auto& rel : relaciones)
	{
		if (rel.getIdLenguaje() == idLenguaje)
		{
			Profesor prof = gProf.buscarPorId(rel.getIdProfesor());
			
			comboProfesores->Append(wxString(prof.getNombre()),reinterpret_cast<void*>(static_cast<intptr_t>(rel.getIdRelacion())));
		}
	}
}

wxString m_VentanaCursos::Normalizar(const wxString& cadena) {
	wxString result = cadena.Lower();
	result.Replace("á", "a");
	result.Replace("é", "e");
	result.Replace("í", "i");
	result.Replace("ó", "o");
	result.Replace("ú", "u");
	result.Replace("ü", "u");
	result.Replace("ñ", "n");
	return result;
}


void m_VentanaCursos::OnBotonBuscar(wxCommandEvent& event)
{
	int seleccionFiltro = comboFiltro->GetSelection();
	
	if (seleccionFiltro == wxNOT_FOUND)
	{
		wxMessageBox("Debe seleccionar un filtro (Profesor, Lenguaje o Día).",
					 "Atención", wxOK | wxICON_WARNING);
		return;
	}
	
	wxString texto = txtBuscar->GetValue().Trim();
	
	// Si está vacío, mostrar todos
	if (texto.IsEmpty())
	{
		ActualizarGrilla();
		return;
	}
	
	wxString textoNorm = Normalizar(texto);
	
	GestionCursos gestion;
	GestionProfesores gProf;
	GestionLenguajes gLeng;
	
	vector<Curso> todos = gestion.obtenerActivos();
	vector<Curso> filtrados;
	
	wxString filtro = comboFiltro->GetString(seleccionFiltro);
	
	for (const auto& curso : todos)
	{
		ProfesorLenguaje rel = curso.getProfesorLenguaje();
		if (rel.getIdRelacion() == 0)
			continue;
		
		Profesor prof = gProf.buscarPorId(rel.getIdProfesor());
		Lenguaje leng = gLeng.buscarPorId(rel.getIdLenguaje());
		
		wxString campo;
		
		if (filtro == "Profesor")
		{
			campo = wxString(prof.getNombre());
		}
		else if (filtro == "Lenguaje")
		{
			campo = wxString(leng.getNombre());
		}
		else if (filtro == "Día" || filtro == "Dia")
		{
			campo = wxString(curso.getDias());
		}
		else
		{
			continue;
		}
		
		wxString campoNorm = Normalizar(campo);
		
		if (campoNorm.Contains(textoNorm))
		{
			filtrados.push_back(curso);
		}
	}
	
	CargarEnGrilla(filtrados);
	
	if (filtrados.empty())
	{
		wxMessageBox("No se encontraron cursos con ese criterio.",
					 "Información", wxOK | wxICON_INFORMATION);
	}
}

void m_VentanaCursos::OnBotonActualizar( wxCommandEvent& event )  {
	ActualizarGrilla();
	txtBuscar->Clear();
}

void m_VentanaCursos::CargarEnGrilla(const vector<Curso>& lista)
{
	if (gridCursos->GetNumberRows() > 0)
		gridCursos->DeleteRows(0, gridCursos->GetNumberRows());
	
	if (lista.empty()) return;
	
	gridCursos->AppendRows(lista.size());
	
	GestionProfesores gProf;
	GestionLenguajes gLeng;
	
	for (size_t i = 0; i < lista.size(); ++i)
	{
		ProfesorLenguaje rel = lista[i].getProfesorLenguaje();
		Profesor prof = gProf.buscarPorId(rel.getIdProfesor());
		Lenguaje leng = gLeng.buscarPorId(rel.getIdLenguaje());
		
		gridCursos->SetCellValue(i, 0, to_string(lista[i].getIdCurso()));
		gridCursos->SetCellValue(i, 1, prof.getNombre());
		gridCursos->SetCellValue(i, 2, leng.getNombre());
		gridCursos->SetCellValue(i, 3, to_string(lista[i].getCupo()));
		gridCursos->SetCellValue(i, 4, lista[i].getDias());
		gridCursos->SetCellValue(i, 5, lista[i].getHorario());
	}
}


