#ifndef M_VENTANACURSOS_H
#define M_VENTANACURSOS_H
#include "wxfb_project.h"
#include <wx/string.h>
#include <vector>
#include "Curso.h"
using namespace std;

class m_VentanaCursos : public VentanaCursos {
	
private:
	int idCursoSeleccionado;
	
protected:
	void OnBotonBuscar( wxCommandEvent& event )  override;
	void OnBotonActualizar( wxCommandEvent& event )  override;
	void OnBotonGuardar( wxCommandEvent& event ) override;
	void OnGridModificar( wxGridEvent& event ) override;
	void OnGridEliminar( wxGridEvent& event ) override;
	void OnBotonEliminar( wxCommandEvent& event ) override;
	void OnBotonModificar( wxCommandEvent& event ) override;
	void OnBotonVolver( wxCommandEvent& event ) override;	
	void OnLenguajeSeleccionado(wxCommandEvent& event) override;
	void ActualizarGrilla();
	void CargarComboRelaciones();
	void CargarProfesores();
	void CargarLenguajes();
	void CargarProfesoresPorLenguaje();
	wxString Normalizar(const wxString& cadena);
	void CargarEnGrilla(const vector<Curso>& lista);
	
public:
	m_VentanaCursos(wxWindow *parent=NULL);
	~m_VentanaCursos();
};

#endif
