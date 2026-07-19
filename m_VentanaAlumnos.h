#ifndef M_VENTANAALUMNOS_H
#define M_VENTANAALUMNOS_H
#include "wxfb_project.h"

class m_VentanaAlumnos : public VentanaAlumnos {
	
private:
	int idAlumnoSeleccionado;
protected:
	void OnBotonRegistrarPago( wxCommandEvent& event )  override;
	void OnBotonActualizar( wxCommandEvent& event )  override;
	void OnBotonBuscar( wxCommandEvent& event )  override;
	void OnGridModificar( wxGridEvent& event )  override;
	void OnGridEliminar( wxGridEvent& event )  override;
	void OnBotonEliminar( wxCommandEvent& event )  override;
	void OnBotonModificar( wxCommandEvent& event )  override;
	void OnBotonGuardar( wxCommandEvent& event )  override;
	void OnBotonVolver( wxCommandEvent& event )  override;
	void ActualizarGrilla();
public:
	m_VentanaAlumnos(wxWindow *parent=NULL);
	~m_VentanaAlumnos();
	
};

#endif

