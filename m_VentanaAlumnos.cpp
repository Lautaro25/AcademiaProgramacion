#include "m_VentanaAlumnos.h"
#include "m_VentanaMenu.h"
#include "GestionAlumnos.h"
#include "Alumno.h"
#include <wx/msgdlg.h>
#include "m_VentanaAlumnos.h"
#include <string>
#include <vector>
#include <regex>
#include "GestionProfesores.h"
#include "Profesor.h"
#include "m_VentanaNuevoPago.h"
using namespace std;


m_VentanaAlumnos::m_VentanaAlumnos(wxWindow *parent) : VentanaAlumnos(parent) {
	gridAlumnos->Bind(wxEVT_GRID_CELL_LEFT_DCLICK, &m_VentanaAlumnos::OnGridModificar,this);
	idAlumnoSeleccionado = -1;
	gridAlumnos->SetColLabelValue(0, "ID");
	gridAlumnos->SetColLabelValue(1, "DNI");
	gridAlumnos->SetColLabelValue(2, "Nombre");
	gridAlumnos->SetColLabelValue(3, "Email");
	gridAlumnos->SetColSize(3, 120);
	ActualizarGrilla();
}


m_VentanaAlumnos::~m_VentanaAlumnos() {
}



void m_VentanaAlumnos::OnBotonGuardar(wxCommandEvent& event)
{
	GestionAlumnos gestion;
	string nombre = txtNombre->GetValue().ToStdString();
	string email = txtEmail->GetValue().ToStdString();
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
	
	// --- CONTROL 2: Validar que no exista ya como Alumno ---
	Alumno encontradoAlu = gestion.buscarPorDni(dniInt);
	if (encontradoAlu.getDni() != 0) {
		wxMessageBox("El DNI ya se encuentra registrado como un Alumno.", "Error de validación", wxOK | wxICON_WARNING);
		return;
	}
	
	// --- CONTROL 3: Validar que no exista ya como Profesor (Cruce de archivos) ---
	GestionProfesores gProf;
	Profesor encontradoProf = gProf.buscarPorDni(dniInt);
	if (encontradoProf.getDni() != 0) {
		wxMessageBox("El DNI ya se encuentra registrado en el sistema como un Profesor.\nNo puede duplicarse el usuario.", "Error de validación", wxOK | wxICON_ERROR);
		return;
	}
	
	regex formatoEmail(R"(^[\w\.-]+@[\w\.-]+\.[a-zA-Z]{2,}$)");
	if (!regex_match(email, formatoEmail)) {
		wxMessageBox("El email ingresado no es válido.", "Error de validación");
		return;
	}
	
	int respuesta = wxMessageBox("¿Desea registrar este alumno?\n\nNombre: " + txtNombre->GetValue() +"\nDNI: " + txtDNI->GetValue() +"\nEmail: " + txtEmail->GetValue(),"Confirmar registro", wxYES_NO | wxICON_QUESTION);
	
	if (respuesta != wxYES)	return;
	
	Alumno nuevoAlu;
	int nuevoId = gestion.obtenerProximoId();
	nuevoAlu.setId(nuevoId);
	nuevoAlu.setNombre(nombre.c_str());
	nuevoAlu.setDni(dniInt);
	nuevoAlu.setEmail(email.c_str());
	string passwordGenerada = "dni" + to_string(dniInt);
	nuevoAlu.setPassword(passwordGenerada.c_str());
	nuevoAlu.setActivo(true);
	
	if (gestion.guardarAlumno(nuevoAlu)) {
		wxMessageBox("Alumno guardado con éxito.", "Éxito");
		txtNombre->Clear();
		txtDNI->Clear();
		txtEmail->Clear();
		ActualizarGrilla();
	}
	else {
		wxMessageBox("No se pudo guardar en el archivo.", "Error");
	}
}

void m_VentanaAlumnos::OnBotonVolver(wxCommandEvent& event) {
	m_VentanaMenu *menu = new m_VentanaMenu(NULL);
	menu->Show();
	this->Destroy();
}

void m_VentanaAlumnos::ActualizarGrilla() {
	GestionAlumnos gestion;
	vector<Alumno> lista = gestion.obtenerAlumnosActivos();
	
	if (gridAlumnos->GetNumberRows() > 0) {
		gridAlumnos->DeleteRows(0, gridAlumnos->GetNumberRows());
	}
	
	gridAlumnos->AppendRows(lista.size());
	
	for (size_t i = 0; i < lista.size(); ++i) {
		gridAlumnos->SetCellValue(i, 0, to_string(lista[i].getId()));
		gridAlumnos->SetCellValue(i, 1, to_string(lista[i].getDni()));
		gridAlumnos->SetCellValue(i, 2, (lista[i].getNombre()));
		gridAlumnos->SetCellValue(i, 3, (lista[i].getEmail())); 
	}
	
	// IMPORTANTÍSIMO: Cada vez que se refresca la grilla, limpiamos la selección vieja
	idAlumnoSeleccionado = -1;
}

void m_VentanaAlumnos::OnBotonEliminar(wxCommandEvent& event) {
	// 1. Verificar si hay alguna selección activa en la grilla
	int fila = gridAlumnos->GetGridCursorRow();
	
	// Si el ID de la clase sigue en -1 significa que el usuario 
	// NO hizo doble clic ni seleccionó explícitamente una celda válida todavía
	if (idAlumnoSeleccionado == -1) {
		wxMessageBox("Debe seleccionar un alumno haciendo doble clic sobre la fila primero.", "Atención", wxOK | wxICON_INFORMATION);
		return;
	}
	
	// Por seguridad, nos aseguramos de que la fila actual coincida con el ID que tenemos guardado
	string idStr = gridAlumnos->GetCellValue(fila, 0).ToStdString();
	if (idStr.empty() || stoi(idStr) != idAlumnoSeleccionado) {
		wxMessageBox("Debe seleccionar un profesor haciendo doble clic sobre la fila primero.", "Atención", wxOK | wxICON_INFORMATION);
		return;
	}
	
	wxString dniStr = gridAlumnos->GetCellValue(fila, 1);	
	wxString nombre = gridAlumnos->GetCellValue(fila, 2);
	
	int respuesta = wxMessageBox("¿Está seguro que desea eliminar este alumno?\n\nNombre: " + nombre +"\nDNI: " + dniStr,"Confirmar eliminación",wxYES_NO | wxICON_WARNING);
	
	if (respuesta != wxYES) return;
	
	GestionAlumnos gestion;
	if (gestion.bajaLogica(idAlumnoSeleccionado)) {
		wxMessageBox("Registro eliminado (Baja lógica).", "Éxito");
		
		txtNombre->Clear();
		txtDNI->Clear();
		txtEmail->Clear();
		
		ActualizarGrilla();
		idAlumnoSeleccionado = -1; // Clave: Volvemos a bloquear hasta la próxima selección explicita
	}
}
void m_VentanaAlumnos::OnBotonModificar(wxCommandEvent& event) {
	
	if (idAlumnoSeleccionado == -1) {
		wxMessageBox("Seleccione un alumno primero.", "Error");
		return;
	}
	
	string nombre = txtNombre->GetValue().ToStdString();
	string email = txtEmail->GetValue().ToStdString();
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
	
	regex formatoEmail(R"(^[\w\.-]+@[\w\.-]+\.[a-zA-Z]{2,}$)");
	if (!regex_match(email, formatoEmail)) {
		wxMessageBox("El email ingresado no es válido.", "Error de validación");
		return;
	}
	
	
	int respuesta = wxMessageBox("¿Está seguro que desea modificar este alumno?\n\nNombre: " + txtNombre->GetValue() + "\nDNI: " + txtDNI->GetValue() + "\nEmail: " + txtEmail->GetValue(), "Confirmar modificación", wxYES_NO | wxICON_WARNING);
	
	if (respuesta != wxYES)	return;
	
	GestionAlumnos gestion;
	
	Alumno alu = gestion.buscarPorId(idAlumnoSeleccionado);
	alu.setDni((int)dniVal);
	alu.setNombre(txtNombre->GetValue().ToStdString().c_str());
	alu.setEmail(txtEmail->GetValue().ToStdString().c_str());
	
	if (gestion.modificarAlumno(alu)) {
		wxMessageBox("Alumno modificado correctamente", "Éxito");
		
		txtNombre->Clear();
		txtDNI->Clear();
		txtEmail->Clear();
		
		ActualizarGrilla();
		idAlumnoSeleccionado = -1;
	}
}

void m_VentanaAlumnos::OnGridModificar(wxGridEvent& event) {
	int fila = event.GetRow();
	if (fila < 0) return;
	
	txtDNI->SetValue(gridAlumnos->GetCellValue(fila, 1));
	txtNombre->SetValue(gridAlumnos->GetCellValue(fila, 2));
	txtEmail->SetValue(gridAlumnos->GetCellValue(fila, 3));

	idAlumnoSeleccionado = stoi(gridAlumnos->GetCellValue(fila, 0).ToStdString());
}


void m_VentanaAlumnos::OnGridEliminar( wxGridEvent& event )  {
	event.Skip();
}

void m_VentanaAlumnos::OnBotonBuscar( wxCommandEvent& event )  {
	
		if (txtBuscar->GetValue().IsEmpty()) {
			ActualizarGrilla();
			return;
		}
		long dniVal;
		
		if (!txtBuscar->GetValue().ToLong(&dniVal)) {
			wxMessageBox("Ingrese un DNI válido.", "Error");
			return;
		}
		
		GestionAlumnos gestion;
		Alumno alu = gestion.buscarPorDni((int)dniVal);
		
		if (alu.getDni() == 0) {
			wxMessageBox("Alumno no encontrado.", "Información");
			return;
		}
				
		gridAlumnos->ClearGrid();
		if (gridAlumnos->GetNumberRows() > 0)
			gridAlumnos->DeleteRows(0, gridAlumnos->GetNumberRows());
		
		gridAlumnos->AppendRows(1);
		
		gridAlumnos->SetCellValue(0, 0, to_string(alu.getId()));
		gridAlumnos->SetCellValue(0, 1, to_string(alu.getDni()));
		gridAlumnos->SetCellValue(0, 2, alu.getNombre());
		gridAlumnos->SetCellValue(0, 3, alu.getEmail());
		
		txtBuscar->Clear();
}

void m_VentanaAlumnos::OnBotonActualizar( wxCommandEvent& event )  {
	ActualizarGrilla();
}

void m_VentanaAlumnos::OnBotonRegistrarPago(wxCommandEvent& event) {
	int fila = gridAlumnos->GetGridCursorRow();
	if (fila < 0) {
		wxMessageBox("Seleccione un alumno de la grilla primero.", "Atención", wxOK | wxICON_WARNING);
		return;
	}
	
	// Asumimos el orden de las columnas según tu imagen. 
	// Ajustá los números (0, 1, 2) si tu ID, Nombre o DNI están en otras columnas.
	wxString idAlumnoStr = gridAlumnos->GetCellValue(fila, 0); 
	wxString dniAlumno = gridAlumnos->GetCellValue(fila, 1);    // 1 es DNI
	wxString nombreAlumno = gridAlumnos->GetCellValue(fila, 2); // 2 es Nombre   
	
	// Armamos el mensaje de confirmación con los datos capturados
	wxString mensaje;
	mensaje << "¿Desea iniciar el registro de pago para este alumno?\n\n"
		<< "Nombre: " << nombreAlumno << "\n"
		<< "DNI: " << dniAlumno;
	
	// Mostramos el cartel con opciones SÍ y NO
	int respuesta = wxMessageBox(mensaje, "Confirmar Selección", wxYES_NO | wxICON_QUESTION);
	
	// Si el administrador confirma que es el alumno correcto, abrimos la ventana
	if (respuesta == wxYES) {
		int idAlumnoInt = wxAtoi(idAlumnoStr);
		
		// Abrimos la nueva ventana pasándole el ID
		m_VentanaNuevoPago *ventPago = new m_VentanaNuevoPago(this, idAlumnoInt);
		ventPago->Show();
	}
}

