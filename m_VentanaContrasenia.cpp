#include "m_VentanaContrasenia.h"
#include <wx/msgdlg.h>
#include "GestionAdministrador.h"
#include <string>
#include <wx/sizer.h>
#include "GestionProfesores.h"
#include "GestionAlumnos.h"
using namespace std;

m_VentanaContrasenia::m_VentanaContrasenia(wxWindow *parent, int rol, int id)
	: VentanaContrasenia(parent)
{
	this->rolUsuario = rol;
	this->idUsuario = id;
	
	// ==========================
	// CAMPO ACTUAL
	// ==========================
	wxSizer* sizerOld = txtOldPass->GetContainingSizer();
	wxSizerItem* itemOld = sizerOld->GetItem(txtOldPass);
	
	txtOldPassVisible = new wxTextCtrl(
									   txtOldPass->GetParent(),
									   wxID_ANY,
									   "",
									   wxDefaultPosition,
									   wxDefaultSize
									   );
	
	int indexOld = sizerOld->GetChildren().IndexOf(itemOld);
	
	sizerOld->Insert(
					 indexOld,
					 txtOldPassVisible,
					 itemOld->GetProportion(),
					 itemOld->GetFlag(),
					 itemOld->GetBorder()
					 );
	
	txtOldPassVisible->Hide();
	
	
	// ==========================
	// CAMPO NUEVA
	// ==========================
	wxSizer* sizerNew = txtPass->GetContainingSizer();
	wxSizerItem* itemNew = sizerNew->GetItem(txtPass);
	
	txtPassVisible = new wxTextCtrl(
									txtPass->GetParent(),
									wxID_ANY,
									"",
									wxDefaultPosition,
									wxDefaultSize
									);
	
	int indexNew = sizerNew->GetChildren().IndexOf(itemNew);
	
	sizerNew->Insert(
					 indexNew,
					 txtPassVisible,
					 itemNew->GetProportion(),
					 itemNew->GetFlag(),
					 itemNew->GetBorder()
					 );
	
	txtPassVisible->Hide();
	
	
	// ==========================
	// CAMPO CONFIRMAR
	// ==========================
	wxSizer* sizerNew2 = txtPass2->GetContainingSizer();
	wxSizerItem* itemNew2 = sizerNew2->GetItem(txtPass2);
	
	txtPass2Visible = new wxTextCtrl(
									 txtPass2->GetParent(),
									 wxID_ANY,
									 "",
									 wxDefaultPosition,
									 wxDefaultSize
									 );
	
	int indexNew2 = sizerNew2->GetChildren().IndexOf(itemNew2);
	
	sizerNew2->Insert(
					  indexNew2,
					  txtPass2Visible,
					  itemNew2->GetProportion(),
					  itemNew2->GetFlag(),
					  itemNew2->GetBorder()
					  );
	
	txtPass2Visible->Hide();
}
m_VentanaContrasenia::~m_VentanaContrasenia() {}

void m_VentanaContrasenia::OnBotonContrasenia( wxCommandEvent& event ){
	
	string actual, nueva, confirmar;
	
	// 1. Leer Contraseña Actual
	if (showOld) actual = txtOldPassVisible->GetValue().ToStdString();
	else         actual = txtOldPass->GetValue().ToStdString();
	
	// 2. Leer Contraseña Nueva
	if (showNew) nueva = txtPassVisible->GetValue().ToStdString();
	else         nueva = txtPass->GetValue().ToStdString();
	
	// 3. Leer Confirmación
	if (showNew2) confirmar = txtPass2Visible->GetValue().ToStdString();
	else          confirmar = txtPass2->GetValue().ToStdString();
	
	// --- Resto de las validaciones ---
	if (actual.empty() || nueva.empty() || confirmar.empty())
	{
		wxMessageBox("Complete todos los campos.", "Atención", wxOK | wxICON_WARNING);
		return;
	}
	
	if (nueva != confirmar)
	{
		wxMessageBox("Las nuevas contraseñas no coinciden.", "Error", wxOK | wxICON_ERROR);
		return;
	}
	
	bool exito = false;
	
	// --- MAGIA DE LA REUTILIZACIÓN ---
	if (rolUsuario == 1) {
		GestionAdministrador gAdmin;
		exito = gAdmin.cambiarPassword(actual, nueva); 
	} 
	else if (rolUsuario == 2) {
		GestionProfesores gProf;
		exito = gProf.cambiarPassword(idUsuario, actual, nueva); 
	} 
	else if (rolUsuario == 3) {
		GestionAlumnos gAlu;
		exito = gAlu.cambiarPassword(idUsuario, actual, nueva);
	}
	
	if (exito)
	{
		wxMessageBox("Contraseña actualizada correctamente.", "Éxito", wxOK | wxICON_INFORMATION);
		txtOldPass->Clear();
		txtPass->Clear();
		txtPass2->Clear();
		this->Destroy();
	}
	else
	{
		wxMessageBox("La contraseña actual es incorrecta o hubo un error.", "Error", wxOK | wxICON_ERROR);
	}
}

void m_VentanaContrasenia::OnShowOld(wxCommandEvent& event)
{
	showOld = !showOld;
	
	if (showOld)
	{
		txtOldPassVisible->SetValue(txtOldPass->GetValue());
		txtOldPass->Hide();
		txtOldPassVisible->Show();
		btnShowOld->SetLabel("Ocultar");
	}
	else
	{
		txtOldPass->SetValue(txtOldPassVisible->GetValue());
		txtOldPassVisible->Hide();
		txtOldPass->Show();
		btnShowOld->SetLabel("Mostrar");
	}
	
	Layout();
}

void m_VentanaContrasenia::OnShowNew(wxCommandEvent& event)
{
	showNew = !showNew;
	
	if (showNew)
	{
		txtPassVisible->SetValue(txtPass->GetValue());
		txtPass->Hide();
		txtPassVisible->Show();
		btnShowNew->SetLabel("Ocultar");
	}
	else
	{
		txtPass->SetValue(txtPassVisible->GetValue());
		txtPassVisible->Hide();
		txtPass->Show();
		btnShowNew->SetLabel("Mostrar");
	}
	
	Layout();
}

void m_VentanaContrasenia::OnShowNew2(wxCommandEvent& event)
{
	showNew2 = !showNew2;
	
	if (showNew2)
	{
		txtPass2Visible->SetValue(txtPass2->GetValue());
		txtPass2->Hide();
		txtPass2Visible->Show();
		btnShowNew2->SetLabel("Ocultar");
	}
	else
	{
		txtPass2->SetValue(txtPass2Visible->GetValue());
		txtPass2Visible->Hide();
		txtPass2->Show();
		btnShowNew2->SetLabel("Mostrar");
	}
	
	Layout();
}
