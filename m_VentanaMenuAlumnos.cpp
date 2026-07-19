#include "m_VentanaMenuAlumnos.h"
#include "m_VentanaContrasenia.h"
#include "m_VentanaPrincipal.h"
#include "m_VentanaInscripcionAlumno.h"
#include "m_VentanaMisCursosAlumno.h"
#include "GestionConfiguracion.h"
#include <wx/msgdlg.h>
#include "GestionPagos.h"
#include "m_VentanaForo.h"

m_VentanaMenuAlumnos::m_VentanaMenuAlumnos(wxWindow *parent, int idUsuario) : VentanaMenuAlumnos(parent) {
	this->idAlumnoLogueado = idUsuario; // Acá guardamos la sesión
}

void m_VentanaMenuAlumnos::OnGestionProfesores( wxCommandEvent& event )  {
	// 1. Control del Administrador (Temporada Abierta/Cerrada)
	GestionConfiguracion gConfig;
	if (!gConfig.estanInscripcionesAbiertas()) {
		wxMessageBox("El período de inscripciones se encuentra cerrado actualmente.", "Atención", wxOK | wxICON_INFORMATION);
		return; // Lo rebotamos
	}
	
	// 2. Control Financiero (Pago de matrícula del año en curso)
	GestionPagos gPagos;
	int anioActual = wxDateTime::Now().GetYear(); 
	
	if (!gPagos.verificarPagoMatricula(this->idAlumnoLogueado, anioActual)) {
		wxString mensaje = wxString::Format("Registramos una deuda en su matrícula del año %i.\nPor favor, regularice su situación en Administración para poder inscribirse.", anioActual);
		wxMessageBox(mensaje, "Matrícula Impaga", wxOK | wxICON_ERROR);
		return; // Lo rebotamos
	}
	
	// 3. Si pasó ambos candados, le abrimos la puerta
	m_VentanaInscripcionAlumno *ventInscripcion = new m_VentanaInscripcionAlumno(this, this->idAlumnoLogueado);
	ventInscripcion->Show();
}

void m_VentanaMenuAlumnos::OnGestionLenguajes( wxCommandEvent& event )  {
	m_VentanaMisCursosAlumno *ventanaCursos = new m_VentanaMisCursosAlumno(this, this->idAlumnoLogueado);
	ventanaCursos->Show();
}

void m_VentanaMenuAlumnos::OnGestionCursos( wxCommandEvent& event )  {
	m_VentanaForo *foro = new m_VentanaForo(this, this->idAlumnoLogueado, false);
	foro->Show();
}

void m_VentanaMenuAlumnos::OnBotonPass( wxCommandEvent& event )  {
	m_VentanaContrasenia *ventanaPass = new m_VentanaContrasenia(NULL, 3, this->idAlumnoLogueado);
	ventanaPass->Show();
}

void m_VentanaMenuAlumnos::OnSalir( wxCommandEvent& event )  {
	m_VentanaPrincipal *view = new m_VentanaPrincipal(NULL); 
	view->Show();
	this->Destroy();
}

m_VentanaMenuAlumnos::~m_VentanaMenuAlumnos() {
	
}

