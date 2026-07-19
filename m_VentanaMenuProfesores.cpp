#include "m_VentanaMenuProfesores.h"
#include "m_VentanaContrasenia.h"
#include "m_VentanaPrincipal.h"
#include "m_VentanaCursosProfesor.h"
#include "m_VentanaAlumnoProfesor.h"
#include "m_VentanaForo.h"

m_VentanaMenuProfesores::m_VentanaMenuProfesores(wxWindow *parent, int idUsuario) : VentanaMenuProfesores(parent) {
	this->idProfesorLogueado = idUsuario; // Acá guardamos la sesión
}

void m_VentanaMenuProfesores::OnGestionAlumnos( wxCommandEvent& event )  {
	m_VentanaCursosProfesor *ventanaCursos = new m_VentanaCursosProfesor(this, this->idProfesorLogueado);
	ventanaCursos->Show();
}

void m_VentanaMenuProfesores::OnGestionProfesores( wxCommandEvent& event )  {
		m_VentanaAlumnoProfesor *ventanaAlu = new m_VentanaAlumnoProfesor(this, this->idProfesorLogueado);
		ventanaAlu->Show();
}

void m_VentanaMenuProfesores::OnGestionLenguajes( wxCommandEvent& event )  {
	m_VentanaForo *foro = new m_VentanaForo(this, this->idProfesorLogueado, true);
	foro->Show();
}

void m_VentanaMenuProfesores::OnBotonPass( wxCommandEvent& event )  {
	m_VentanaContrasenia *ventanaPass = new m_VentanaContrasenia(NULL, 2, this->idProfesorLogueado);
	ventanaPass->Show();
}

void m_VentanaMenuProfesores::OnSalir( wxCommandEvent& event )  {
	m_VentanaPrincipal *view = new m_VentanaPrincipal(NULL); 
	view->Show();
	this->Destroy();
}

m_VentanaMenuProfesores::~m_VentanaMenuProfesores() {
	
}

