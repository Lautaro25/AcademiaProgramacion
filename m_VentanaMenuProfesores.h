#ifndef M_VENTANAMENUPROFESORES_H
#define M_VENTANAMENUPROFESORES_H
#include "wxfb_project.h"

class m_VentanaMenuProfesores : public VentanaMenuProfesores {
	
private:
	int idProfesorLogueado;
	
protected:
	void OnGestionAlumnos( wxCommandEvent& event )  override;
	void OnGestionProfesores( wxCommandEvent& event )  override;
	void OnGestionLenguajes( wxCommandEvent& event )  override;
	void OnBotonPass( wxCommandEvent& event )  override;
	void OnSalir( wxCommandEvent& event )  override;
	
public:
	m_VentanaMenuProfesores(wxWindow *parent, int idUsuario);
	~m_VentanaMenuProfesores();
};

#endif

