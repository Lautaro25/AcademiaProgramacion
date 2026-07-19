#ifndef M_VENTANAMENUALUMNOS_H
#define M_VENTANAMENUALUMNOS_H
#include "wxfb_project.h"

class m_VentanaMenuAlumnos : public VentanaMenuAlumnos {
	
private:
	int idAlumnoLogueado;
	
protected:
	void OnGestionProfesores( wxCommandEvent& event )  override;
	void OnGestionLenguajes( wxCommandEvent& event )  override;
	void OnGestionCursos( wxCommandEvent& event )  override;
	void OnBotonPass( wxCommandEvent& event )  override;
	void OnSalir( wxCommandEvent& event )  override;
	
public:
	m_VentanaMenuAlumnos(wxWindow *parent, int idUsuario);
	~m_VentanaMenuAlumnos();
};

#endif

