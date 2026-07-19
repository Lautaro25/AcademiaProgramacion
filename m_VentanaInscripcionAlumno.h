#ifndef M_VENTANAINSCRIPCIONALUMNO_H
#define M_VENTANAINSCRIPCIONALUMNO_H
#include "wxfb_project.h"

class m_VentanaInscripcionAlumno : public VentanaInscripcionAlumno {
	
private:
	int idAlumnoLogueado;
	void ActualizarGrilla();
protected:
	void OnBotonInscripcion( wxCommandEvent& event )  override;
	void OnBotonVolver( wxCommandEvent& event )  override;
	
public:
	m_VentanaInscripcionAlumno(wxWindow *parent, int idAlumno);
	~m_VentanaInscripcionAlumno();
};

#endif

