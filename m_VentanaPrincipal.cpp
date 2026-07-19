#include "m_VentanaPrincipal.h"
#include "GestionAlumnos.h"
#include "GestionProfesores.h"
#include "Administrador.h"   
#include <wx/msgdlg.h>
#include "m_VentanaMenu.h"
#include <string>
#include <fstream>
#include "m_VentanaMenuProfesores.h"
#include "m_VentanaMenuAlumnos.h"
using namespace std;

m_VentanaPrincipal::m_VentanaPrincipal(wxWindow *parent)
	: VentanaPrincipal(parent)
{
	// Obtener el sizer que contiene el txtPassword
	wxSizer* sizer = txtPassword->GetContainingSizer();
	wxSizerItem* item = sizer->GetItem(txtPassword);
	
	// Crear el campo visible (sin wxTE_PASSWORD)
	txtPasswordVisible = new wxTextCtrl(
										txtPassword->GetParent(),
										wxID_ANY,
										"",
										wxDefaultPosition,
										wxDefaultSize
										);
	
	// Obtener índice real dentro del sizer
	int index = sizer->GetChildren().IndexOf(item);
	
	// Insertarlo con EXACTAS mismas propiedades
	sizer->Insert(
				  index,
				  txtPasswordVisible,
				  item->GetProportion(),
				  item->GetFlag(),
				  item->GetBorder()
				  );
	
	txtPasswordVisible->Hide();
}

m_VentanaPrincipal::~m_VentanaPrincipal() {
	
}

void m_VentanaPrincipal::OnBotonLogin( wxCommandEvent& event )  {
	string dniStr = txtDni->GetValue().ToStdString();
	wxString dniStrr = txtDni->GetValue();
	
	string passStr;
	
	if (showPass)
		passStr = txtPasswordVisible->GetValue().ToStdString();
	else
		passStr = txtPassword->GetValue().ToStdString();
	
	
	if (dniStr.empty() || passStr.empty()) {
		wxMessageBox("Por favor, completa todos los campos", "Atención");
		return;
	}
	
	long dniVal;
	
	if (!dniStrr.ToLong(&dniVal)) {
		wxMessageBox("El DNI debe contener solo números.", "Error de validación");
		return;
	}
	
	if (dniStrr.length() > 8 or dniStrr.length() < 7) {
		wxMessageBox("El DNI no puede tener más de 8 dígitos ni menos de 7 dígitos.", "Error de validación");
		return;
	}
	
	int dniIngresado = stoi(dniStr);
	int rolEncontrado = 0; // 0: Error, 1: Admin, 2: Profe, 3: Alumno
	string nombreUsuarioLogueado = "";
	int idLogueado = 0;
	
	// 1er INTENTO: Buscar en Administradores
	ifstream archivo("usuarios.dat", ios::binary);
	if (archivo.is_open()) {
		Administrador aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Administrador))) {
			if (aux.getDni() == dniIngresado && 
				strcmp(aux.getPassword(), passStr.c_str()) == 0 && 
				aux.estaActivo()) {
				rolEncontrado = 1;
				nombreUsuarioLogueado = aux.getNombre();
				break;
			}
		}
		archivo.close();
	}
	
	// 2do INTENTO: Buscar en Profesores (Si no era admin)
	if (rolEncontrado == 0) {
		GestionProfesores gProf;
		Profesor prof = gProf.autenticar(dniIngresado, passStr);
		if (prof.getDni() != 0) {
			rolEncontrado = 2;
			nombreUsuarioLogueado = prof.getNombre();
			idLogueado = prof.getId();
		}
	}
	
	// 3er INTENTO: Buscar en Alumnos (Si no era admin ni profe)
	if (rolEncontrado == 0) {
		GestionAlumnos gAlu;
		Alumno alu = gAlu.autenticar(dniIngresado, passStr);
		if (alu.getDni() != 0) {
			rolEncontrado = 3;
			nombreUsuarioLogueado = alu.getNombre();
			idLogueado = alu.getId();
		}
	}
	
	// RESOLUCIÓN DEL LOGIN DEPENDIENDO EL ROL
	if (rolEncontrado == 1) {
		wxMessageBox("¡Bienvenido Administrador " + nombreUsuarioLogueado + "!", "Login Exitoso");
		m_VentanaMenu *menu = new m_VentanaMenu(NULL); 
		menu->Show();
		this->Destroy(); 
	} 
	else if (rolEncontrado == 2) {
		wxMessageBox("¡Bienvenido Profesor/a " + nombreUsuarioLogueado + "!", "Login Exitoso");
		// ACÁ LE PASAMOS EL IDLOGUEADO
		m_VentanaMenuProfesores *menuProf = new m_VentanaMenuProfesores(NULL, idLogueado); 
		menuProf->Show();
		this->Destroy();
	}
	else if (rolEncontrado == 3) {
		wxMessageBox("¡Bienvenido Alumno/a " + nombreUsuarioLogueado + "!", "Login Exitoso");
		// ACÁ LE PASAMOS EL IDLOGUEADO
		m_VentanaMenuAlumnos *menuAlu = new m_VentanaMenuAlumnos(NULL, idLogueado); 
		menuAlu->Show();
		this->Destroy();
	}
	else {
		wxMessageBox("DNI o contraseña incorrectos.", "Error de Login", wxOK | wxICON_ERROR);
	}
}

void m_VentanaPrincipal::OnShowPass(wxCommandEvent& event)
{
	showPass = !showPass;
	
	if (showPass)
	{
		txtPasswordVisible->SetValue(txtPassword->GetValue());
		txtPassword->Hide();
		txtPasswordVisible->Show();
		btnShowPass->SetLabel("Ocultar");
	}
	else
	{
		txtPassword->SetValue(txtPasswordVisible->GetValue());
		txtPasswordVisible->Hide();
		txtPassword->Show();
		btnShowPass->SetLabel("Mostrar");
	}
	
	Layout();
}
