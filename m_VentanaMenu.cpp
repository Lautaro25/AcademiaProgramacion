#include "m_VentanaMenu.h"
#include "m_VentanaAlumnos.h"
#include "m_VentanaProfesores.h"
#include "m_VentanaCursos.h"
#include "m_VentanaLenguajes.h"
#include "m_VentanaPrincipal.h"
#include "m_VentanaContrasenia.h"
#include "GestionConfiguracion.h"
#include <wx/msgdlg.h>

m_VentanaMenu::m_VentanaMenu(wxWindow *parent) : VentanaMenu(parent) {
	GestionConfiguracion gConfig;
	if (gConfig.estanInscripcionesAbiertas()) {
		txtEstado->SetLabel("Habilitado");
		txtEstado->SetForegroundColour(wxColor(0, 150, 0));
	} else {
		txtEstado->SetLabel("Deshabilitado");
		txtEstado->SetForegroundColour(wxColor(200, 0, 0));
	}
}

m_VentanaMenu::~m_VentanaMenu() {
	
}

void m_VentanaMenu::OnGestionAlumnos( wxCommandEvent& event )  {
	m_VentanaAlumnos *view = new m_VentanaAlumnos(NULL); 
	view->Show();
	this->Destroy(); 
}

void m_VentanaMenu::OnGestionProfesores( wxCommandEvent& event )  {
	m_VentanaProfesores *view = new m_VentanaProfesores(NULL); 
	view->Show();
	this->Destroy(); 
}

void m_VentanaMenu::OnGestionCursos( wxCommandEvent& event )  {
	m_VentanaCursos *view = new m_VentanaCursos(NULL); 
	view->Show();
	this->Destroy(); 
}

void m_VentanaMenu::OnGestionLenguajes( wxCommandEvent& event )  {
	m_VentanaLenguajes *view = new m_VentanaLenguajes(NULL); 
	view->Show();
	this->Destroy();
}

void m_VentanaMenu::OnSalir( wxCommandEvent& event )  {
	m_VentanaPrincipal *view = new m_VentanaPrincipal(NULL); 
	view->Show();
	this->Destroy();
}



void m_VentanaMenu::OnBotonPass( wxCommandEvent& event ) {
	m_VentanaContrasenia *view = new m_VentanaContrasenia(NULL, 1, 0);
	view->Show();
}

void m_VentanaMenu::OnBotonToggleInscripciones( wxCommandEvent& event )  {
	GestionConfiguracion gConfig;
	
	bool estadoActual = gConfig.estanInscripcionesAbiertas();
	bool nuevoEstado = !estadoActual; 
	
	if (gConfig.setEstadoInscripciones(nuevoEstado)) {
		
		if (nuevoEstado) {
			// Actualizamos el texto de la interfaz
			txtEstado->SetLabel("Habilitado");
			txtEstado->SetForegroundColour(wxColor(0, 150, 0));
			wxMessageBox("¡El período de inscripciones ahora está ABIERTO!", "Estado Actualizado", wxOK | wxICON_INFORMATION);
		} else {
			// Actualizamos el texto de la interfaz
			txtEstado->SetLabel("Deshabilitado");
			txtEstado->SetForegroundColour(wxColor(200, 0, 0));
			wxMessageBox("El período de inscripciones ahora está CERRADO.", "Estado Actualizado", wxOK | wxICON_INFORMATION);
		}
		
	} else {
		wxMessageBox("Error al intentar cambiar la configuración.", "Error Interno", wxOK | wxICON_ERROR);
	}
}


