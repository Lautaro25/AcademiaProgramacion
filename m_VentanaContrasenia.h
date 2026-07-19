#ifndef M_VENTANACONTRASENIA_H
#define M_VENTANACONTRASENIA_H
#include "wxfb_project.h"
#include <wx/textctrl.h>

class m_VentanaContrasenia : public VentanaContrasenia {
	
private:
	bool showOld = false;
	bool showNew = false;
	bool showNew2 = false;
	
	int rolUsuario; // 1: Admin, 2: Profe, 3: Alumno
	int idUsuario;  // El ID del usuario logueado
	
	wxTextCtrl* txtOldPassVisible;
	wxTextCtrl* txtPassVisible;
	wxTextCtrl* txtPass2Visible;
	
protected:
	void OnBotonContrasenia(wxCommandEvent& event) override;
	void OnShowOld(wxCommandEvent& event) override;
	void OnShowNew(wxCommandEvent& event) override;
	void OnShowNew2(wxCommandEvent& event) override;
	
public:
	m_VentanaContrasenia(wxWindow *parent, int rol, int id);
	~m_VentanaContrasenia();
};

#endif

