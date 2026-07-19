#ifndef M_VENTANAMISCURSOSALUMNO_H
#define M_VENTANAMISCURSOSALUMNO_H
#include "wxfb_project.h"

class m_VentanaMisCursosAlumno : public VentanaMisCursosAlumno {
	
private:
	int idAlumnoLogueado;
	void ActualizarGrilla();
protected:
	void OnBotonDarDeBaja( wxCommandEvent& event )  override;
	void OnBotonVolver( wxCommandEvent& event )  override;
	
public:
	m_VentanaMisCursosAlumno(wxWindow *parent, int idAlumno);
	~m_VentanaMisCursosAlumno();
};

#endif

