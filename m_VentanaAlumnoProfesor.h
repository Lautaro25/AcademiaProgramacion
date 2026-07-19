#ifndef M_VENTANAALUMNOPROFESOR_H
#define M_VENTANAALUMNOPROFESOR_H
#include "wxfb_project.h"
#include <vector>

class m_VentanaAlumnoProfesor : public VentanaAlumnoProfesor {
	
private:
	int idProfesorLogueado;
	std::vector<int> idsCursosChoice; // Acá guardamos los IDs escondidos
	void CargarCursosEnChoice();
protected:
	void OnChoiceCursoSeleccionado( wxCommandEvent& event )  override;
	void OnBotonVolver( wxCommandEvent& event )  override;
	void ActualizarGrillaAlumnos(int idCursoSeleccionado);
	void OnGridDobleClic(wxGridEvent& event);
	
public:
	m_VentanaAlumnoProfesor(wxWindow *parent, int idProf);
	~m_VentanaAlumnoProfesor();
};

#endif

