#ifndef M_VENTANALENGUAJES_H
#define M_VENTANALENGUAJES_H
#include "wxfb_project.h"

class m_VentanaLenguajes : public VentanaLenguajes {
	
private:
	
protected:
	void OnBotonBuscar( wxCommandEvent& event )  override;
	void OnBotonActualizar( wxCommandEvent& event )  override;
	void OnBotonBuscar2( wxCommandEvent& event )  override;
	void OnBotonActualizar2( wxCommandEvent& event )  override;
	void OnBotonGuardar( wxCommandEvent& event )  override;
	void OnBotonEliminar( wxCommandEvent& event )  override;
	void OnBotonGuardar2( wxCommandEvent& event )  override;
	void OnBotonEliminar2( wxCommandEvent& event )  override;
	void OnBotonVolver( wxCommandEvent& event )  override;
	void OnCambioTipo(wxCommandEvent& event);
	void CargarProfesores();
	void CargarLenguajes();
	void ActualizarGrilla();
	void ActualizarGrilla2();
	void BuscarAsignaciones();
	
public:
	m_VentanaLenguajes(wxWindow *parent=NULL);
	~m_VentanaLenguajes();
};

#endif

