#ifndef M_VENTANACURSOSPROFESOR_H
#define M_VENTANACURSOSPROFESOR_H
#include "wxfb_project.h"

class m_VentanaCursosProfesor : public VentanaCursosProfesor {
	
private:
	int idProfesorLogueado;
	void ActualizarGrilla();
protected:
	void OnBotonVolver( wxCommandEvent& event )  override;
	
public:
	m_VentanaCursosProfesor(wxWindow *parent, int idProf);
	~m_VentanaCursosProfesor();
};

#endif

