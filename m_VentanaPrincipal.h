#ifndef M_VENTANAPRINCIPAL_H
#define M_VENTANAPRINCIPAL_H
#include "wxfb_project.h"
#include <wx/textctrl.h>

class m_VentanaPrincipal : public VentanaPrincipal {
	
private:
	bool showPass = false;
	wxTextCtrl* txtPasswordVisible;
	
protected:
	void OnShowPass( wxCommandEvent& event )  override;
	void OnBotonLogin( wxCommandEvent& event )  override;
	
public:
	m_VentanaPrincipal(wxWindow *parent=NULL);
	~m_VentanaPrincipal();
};

#endif

