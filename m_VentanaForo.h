#ifndef M_VENTANAFORO_H
#define M_VENTANAFORO_H
#include "wxfb_project.h"
#include <vector>
using namespace std;

class m_VentanaForo : public VentanaForo {
	
private:
	int idUsuarioLogueado;
	bool esProfesorLogueado;
	vector<int> idsCursosChoice;
	
	void CargarCursosDisponibles();
	void CargarMensajesDelCurso();
	
protected:
	void OnChoiceCambioCurso( wxCommandEvent& event )  override;
	void OnBotonEnviar( wxCommandEvent& event )  override;
	void OnBotonVolver( wxCommandEvent& event )  override;
	
public:
	m_VentanaForo(wxWindow *parent, int idUsuario, bool esProfesor);
	~m_VentanaForo();
};

#endif

