#ifndef M_VENTANANUEVOPAGO_H
#define M_VENTANANUEVOPAGO_H
#include "wxfb_project.h"

class m_VentanaNuevoPago : public VentanaNuevoPago {
	
private:
	int idAlumnoLogueado;
protected:
	void OnBotonHistorial( wxCommandEvent& event )  override;
	void OnBotonGuardar( wxCommandEvent& event )  override;
	void OnBotonVolver( wxCommandEvent& event )  override;
	
public:	
	m_VentanaNuevoPago(wxWindow *parent, int idAlumno);
	~m_VentanaNuevoPago();
};

#endif

