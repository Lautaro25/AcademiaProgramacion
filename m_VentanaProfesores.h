#ifndef M_VENTANAPROFESORES_H
#define M_VENTANAPROFESORES_H
#include "wxfb_project.h"

class m_VentanaProfesores : public VentanaProfesores {
private:
	int idProfesorSeleccionado;
protected:
	void OnBotonBuscar( wxCommandEvent& event )  override;
	void OnBotonActualizar( wxCommandEvent& event )  override;
	void OnGridModificar( wxGridEvent& event )  override;
	void OnGridEliminar( wxGridEvent& event )  override;
	void OnBotonEliminar( wxCommandEvent& event )  override;
	void OnBotonModificar( wxCommandEvent& event )  override;
	void OnBotonGuardar(wxCommandEvent& event) override;
	void OnBotonVolver(wxCommandEvent& event) override;
	void ActualizarGrilla();
	void CargarLenguajesEnCombo();
	
public:
	m_VentanaProfesores(wxWindow *parent = NULL);
	~m_VentanaProfesores();
};

#endif
