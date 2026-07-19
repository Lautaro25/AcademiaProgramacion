#include "m_VentanaNuevoPago.h"
#include <wx/datetime.h>
#include "GestionPagos.h"
#include <wx/msgdlg.h>
#include "m_VentanaHistorialPagos.h"

m_VentanaNuevoPago::m_VentanaNuevoPago(wxWindow *parent, int idAlumno) : VentanaNuevoPago(parent) {
	this->idAlumnoLogueado = idAlumno;
	
	// 1. Obtenemos la fecha y hora exacta del sistema en este momento
	wxDateTime ahora = wxDateTime::Now();
	
	// 2. Extraemos solo el año
	int anioActual = ahora.GetYear();
	
	// 3. Llenamos el choice convirtiendo los números a texto (wxString)
	choiceAnio->Append(wxString::Format("%i", anioActual));       // Año actual
	choiceAnio->Append(wxString::Format("%i", anioActual + 1));   // Año siguiente
	
	// 4. Dejamos el año actual seleccionado por defecto
	choiceAnio->SetSelection(0);
}

m_VentanaNuevoPago::~m_VentanaNuevoPago() {
	
}

void m_VentanaNuevoPago::OnBotonGuardar(wxCommandEvent& event) {
	// 1. Recuperamos el año seleccionado
	wxString anioStr = choiceAnio->GetStringSelection();
	int anioAcademico = wxAtoi(anioStr);
	
	GestionPagos gPagos;
	
	// --- NUEVO CONTROL FINANCIERO: Evitar pagos duplicados ---
	if (gPagos.verificarPagoMatricula(idAlumnoLogueado, anioAcademico)) {
		wxMessageBox("El alumno ya tiene registrada y abonada la matrícula para el año " + anioStr + ".\nNo se puede registrar un pago duplicado.", "Atención", wxOK | wxICON_WARNING);
		return; // Cortamos la ejecución acá, no lo dejamos avanzar
	}
	// ---------------------------------------------------------
	
	// Si pasa de largo el if, significa que debe el año y procedemos a cobrarle
	float monto = wxAtof(txtMonto->GetValue());
	
	wxDateTime ahora = wxDateTime::Now();
	string fechaActual = ahora.Format("%d/%m/%Y").ToStdString();
	
	if(gPagos.registrarPago(idAlumnoLogueado, monto, anioAcademico, fechaActual)) {
		wxMessageBox("Pago registrado con éxito.", "Éxito", wxOK | wxICON_INFORMATION);
		this->Destroy(); 
	} else {
		wxMessageBox("Error al guardar el pago.", "Error", wxOK | wxICON_ERROR);
	}
}

void m_VentanaNuevoPago::OnBotonVolver( wxCommandEvent& event )  {
	event.Skip();
}

void m_VentanaNuevoPago::OnBotonHistorial( wxCommandEvent& event )  {	
	// Le pasamos el ID que ya tenemos guardado a la nueva ventana
	m_VentanaHistorialPagos *ventHistorial = new m_VentanaHistorialPagos(this, this->idAlumnoLogueado);
	ventHistorial->Show();
}

