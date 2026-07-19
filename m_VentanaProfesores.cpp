#include "m_VentanaProfesores.h"
#include "m_VentanaMenu.h"
#include "GestionProfesores.h"
#include <wx/msgdlg.h>
#include "GestionCursos.h"
#include "Profesor.h"
#include <string>
#include "GestionAlumnos.h"
#include "Alumno.h"
using namespace std;

m_VentanaProfesores::m_VentanaProfesores(wxWindow *parent) : VentanaProfesores(parent) {
	gridProfesores->Bind(wxEVT_GRID_CELL_LEFT_DCLICK, &m_VentanaProfesores::OnGridModificar,this);
	gridProfesores->SetColLabelValue(0, "ID");
	gridProfesores->SetColLabelValue(1, "DNI");
	gridProfesores->SetColLabelValue(2, "Nombre");	
	ActualizarGrilla();
	idProfesorSeleccionado = -1;	
}

m_VentanaProfesores::~m_VentanaProfesores() {}

void m_VentanaProfesores::OnBotonGuardar(wxCommandEvent& event) {
	GestionProfesores gestion;
	string nombre = txtNombre->GetValue().ToStdString();
	wxString dniStr = txtDNI->GetValue();
	long dniVal;
	
	if (nombre.empty()) {
		wxMessageBox("El nombre no puede estar vacío.", "Error de validación");
		return;
	}
	
	if (!dniStr.ToLong(&dniVal)) {
		wxMessageBox("El DNI debe contener solo números.", "Error de validación");
		return;
	}
	
	if (dniStr.length() > 8 or dniStr.length() < 7) {
		wxMessageBox("El DNI no puede tener más de 8 dígitos ni menos de 7 dígitos.", "Error de validación");
		return;
	}
	
	int dniInt = (int)dniVal;
	
	// --- CONTROL 1: Validar que no use el DNI del Administrador ---
	if (dniInt == 11111111) {
		wxMessageBox("El DNI ingresado corresponde al Administrador principal del sistema.", "Error de validación", wxOK | wxICON_ERROR);
		return;
	}
	
	// --- CONTROL 2: Validar que no exista ya como Profesor ---
	Profesor encontradoProf = gestion.buscarPorDni(dniInt);
	if (encontradoProf.getDni() != 0) {
		wxMessageBox("El DNI ya se encuentra registrado como un Profesor.", "Error de validación", wxOK | wxICON_WARNING);
		return;
	}
	
	// --- CONTROL 3: Validar que no exista ya como Alumno (Cruce de archivos) ---
	GestionAlumnos gAlu;
	Alumno encontradoAlu = gAlu.buscarPorDni(dniInt);
	if (encontradoAlu.getDni() != 0) {
		wxMessageBox("El DNI ya se encuentra registrado en el sistema como un Alumno.\nNo puede duplicarse el usuario.", "Error de validación", wxOK | wxICON_ERROR);
		return;
	}
	
	int respuesta = wxMessageBox("¿Desea registrar este profesor?\n\nNombre: " + txtNombre->GetValue() + "\nDNI: " + txtDNI->GetValue(),"Confirmar registro",wxYES_NO | wxICON_QUESTION);
	
	if (respuesta != wxYES) return;
	
	Profesor nuevoProf;
	int nuevoId = gestion.obtenerProximoId();
	nuevoProf.setId(nuevoId);
	nuevoProf.setNombre(nombre.c_str());
	nuevoProf.setDni(dniInt);
	nuevoProf.setRol(2);
	string passwordGenerada = "dni" + to_string(dniInt);
	nuevoProf.setPassword(passwordGenerada.c_str());
	nuevoProf.setActivo(true);
	
	if (gestion.guardarProfesor(nuevoProf)) {
		wxMessageBox("Profesor registrado correctamente.", "Éxito");
		txtNombre->Clear();
		txtDNI->Clear();
		ActualizarGrilla();
	} else {
		wxMessageBox("Error al acceder al archivo de datos.", "Error");
	}
}

void m_VentanaProfesores::ActualizarGrilla() {
	GestionProfesores gestion;
	vector<Profesor> lista = gestion.obtenerProfesoresActivos();
	
	if (gridProfesores->GetNumberRows() > 0) {
		gridProfesores->DeleteRows(0, gridProfesores->GetNumberRows());
	}
	
	gridProfesores->AppendRows(lista.size());
	
	for (size_t i = 0; i < lista.size(); ++i) {
		gridProfesores->SetCellValue(i, 0, to_string(lista[i].getId()));
		gridProfesores->SetCellValue(i, 1, to_string(lista[i].getDni()));
		gridProfesores->SetCellValue(i, 2, lista[i].getNombre());
	}
	
	// Reset numérico para evitar el trigger accidental de la primera fila
	idProfesorSeleccionado = -1;
}

void m_VentanaProfesores::OnBotonVolver(wxCommandEvent& event) {
	m_VentanaMenu *menu = new m_VentanaMenu(NULL);
	menu->Show();
	this->Destroy();
}


void m_VentanaProfesores::OnBotonEliminar(wxCommandEvent& event)
{
	int fila = gridProfesores->GetGridCursorRow();
	
	// Si el ID está en -1, bloqueamos el "disparo automático" de la fila 0
	if (idProfesorSeleccionado == -1) {
		wxMessageBox("Debe seleccionar un profesor haciendo doble clic sobre la fila primero.", "Atención", wxOK | wxICON_INFORMATION);
		return;
	}
	
	string idStr = gridProfesores->GetCellValue(fila, 0).ToStdString();
	if (idStr.empty() || stoi(idStr) != idProfesorSeleccionado) {
		wxMessageBox("Debe seleccionar un profesor haciendo doble clic sobre la fila primero.", "Atención", wxOK | wxICON_INFORMATION);
		return;
	}
	
	GestionCursos gCursos;
	if (gCursos.esProfesorEnUso(idProfesorSeleccionado)) {
		wxMessageBox("No se puede dar de baja al profesor porque tiene Cursos activos asignados.\nDebe eliminar o modificar los cursos primero.", 
					 "Error de Integridad", wxOK | wxICON_ERROR);
		return;
	}
	
	wxString dniStr = gridProfesores->GetCellValue(fila, 1);	
	wxString nombre = gridProfesores->GetCellValue(fila, 2);
	
	int respuesta = wxMessageBox("¿Está seguro que desea eliminar este profesor?\n\nNombre: " + nombre +"\nDNI: " + dniStr,"Confirmar eliminación",wxYES_NO | wxICON_WARNING);
	
	if (respuesta == wxYES) {
		GestionProfesores gestion;
		if (gestion.bajaLogica(idProfesorSeleccionado)) {
			wxMessageBox("Profesor eliminado correctamente.", "Éxito");
			txtNombre->Clear();
			txtDNI->Clear();
			ActualizarGrilla(); // Esto va a resetear idProfesorSeleccionado a -1 dentro de ActualizarGrilla
		}
		else {
			wxMessageBox("No se pudo eliminar el profesor.", "Error");
		}
	}
}
void m_VentanaProfesores::OnBotonModificar(wxCommandEvent& event) {
	
	GestionProfesores gestion;
	
	if (idProfesorSeleccionado == -1) {
		wxMessageBox("Seleccione un profesor primero.", "Error");
		return;
	}

	
	string nombre = txtNombre->GetValue().ToStdString();
	wxString dniStr = txtDNI->GetValue();
	long dniVal;
	
	if (nombre.empty()) {
		wxMessageBox("El nombre no puede estar vacío.", "Error de validación");
		return;
	}
	
	if (!dniStr.ToLong(&dniVal)) {
		wxMessageBox("El DNI debe contener solo números.", "Error de validación");
		return;
	}
	
	if (dniStr.length() > 8 or dniStr.length() < 7) {
		wxMessageBox("El DNI no puede tener más de 8 dígitos ni menos de 7 dígitos.", "Error de validación");
		return;
	}
	
	
	int respuesta = wxMessageBox("¿Está seguro que desea modificar este profesor?\n\nNombre: " + txtNombre->GetValue() + "\nDNI: " + txtDNI->GetValue(),"Confirmar modificación",wxYES_NO | wxICON_WARNING);
	
	if (respuesta != wxYES) return;
	
	Profesor prof = gestion.buscarPorId(idProfesorSeleccionado);
	prof.setDni((int)dniVal);
	prof.setNombre(txtNombre->GetValue().ToStdString().c_str());
	
	if (gestion.modificarProfesor(prof)) {
		wxMessageBox("Profesor modificado correctamente", "Éxito");
		
		txtNombre->Clear();
		txtDNI->Clear();
		idProfesorSeleccionado = -1;
		
		ActualizarGrilla();
	}
}
void m_VentanaProfesores::OnGridModificar(wxGridEvent& event) {
	
	int fila = event.GetRow();
	if (fila < 0) return;

	txtDNI->SetValue(gridProfesores->GetCellValue(fila, 1));
	txtNombre->SetValue(gridProfesores->GetCellValue(fila, 2));
	
	idProfesorSeleccionado = stoi(gridProfesores->GetCellValue(fila, 0).ToStdString());
}

void m_VentanaProfesores::OnGridEliminar(wxGridEvent& event)
{event.Skip();
}

void m_VentanaProfesores::OnBotonBuscar( wxCommandEvent& event )  {
	
	if (txtBuscar->GetValue().IsEmpty()) {
		ActualizarGrilla();
		return;
	}
	long dniVal;
	
	if (!txtBuscar->GetValue().ToLong(&dniVal)) {
		wxMessageBox("Ingrese un DNI válido.", "Error");
		return;
	}
	
	GestionProfesores gestion;
	Profesor prof = gestion.buscarPorDni((int)dniVal);
	
	if (prof.getDni() == 0) {
		wxMessageBox("Profesor no encontrado.", "Información");
		return;
	}
	
	gridProfesores->ClearGrid();
	if (gridProfesores->GetNumberRows() > 0)
		gridProfesores->DeleteRows(0, gridProfesores->GetNumberRows());
	
	gridProfesores->AppendRows(1);
	
	gridProfesores->SetCellValue(0, 0, to_string(prof.getId()));
	gridProfesores->SetCellValue(0, 1, to_string(prof.getDni()));
	gridProfesores->SetCellValue(0, 2, prof.getNombre());
	
	txtBuscar->Clear();
}

void m_VentanaProfesores::OnBotonActualizar( wxCommandEvent& event )  {
	ActualizarGrilla();
}

