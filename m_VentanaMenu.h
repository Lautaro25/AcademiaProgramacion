#ifndef M_VENTANAMENU_H
#define M_VENTANAMENU_H
#include "wxfb_project.h"

class m_VentanaMenu : public VentanaMenu {
	
private:
	
protected:
	void OnBotonToggleInscripciones( wxCommandEvent& event )  override;
	void OnBotonPass( wxCommandEvent& event )  override;
	void OnGestionLenguajes( wxCommandEvent& event )  override;
	void OnGestionAlumnos( wxCommandEvent& event )  override;
	void OnGestionProfesores( wxCommandEvent& event )  override;
	void OnGestionCursos( wxCommandEvent& event )  override;
	void OnSalir( wxCommandEvent& event )  override;
	
public:
	m_VentanaMenu(wxWindow *parent=NULL);
	~m_VentanaMenu();
	
	
};

#endif

