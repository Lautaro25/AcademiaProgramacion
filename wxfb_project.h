///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version Nov  6 2017)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#ifndef __WXFB_PROJECT_H__
#define __WXFB_PROJECT_H__

#include <wx/artprov.h>
#include <wx/xrc/xmlres.h>
#include <wx/string.h>
#include <wx/stattext.h>
#include <wx/gdicmn.h>
#include <wx/font.h>
#include <wx/colour.h>
#include <wx/settings.h>
#include <wx/textctrl.h>
#include <wx/sizer.h>
#include <wx/button.h>
#include <wx/frame.h>
#include <wx/grid.h>
#include <wx/srchctrl.h>
#include <wx/combobox.h>
#include <wx/choice.h>

///////////////////////////////////////////////////////////////////////////


///////////////////////////////////////////////////////////////////////////////
/// Class VentanaPrincipal
///////////////////////////////////////////////////////////////////////////////
class VentanaPrincipal : public wxFrame 
{
	private:
	
	protected:
		wxStaticText* m_staticText2;
		wxTextCtrl* txtDni;
		wxStaticText* m_staticText3;
		wxTextCtrl* txtPassword;
		wxButton* btnShowPass;
		wxButton* btnIngresar;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnShowPass( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonLogin( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaPrincipal( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaPrincipal();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaMenu
///////////////////////////////////////////////////////////////////////////////
class VentanaMenu : public wxFrame 
{
	private:
	
	protected:
		wxButton* btnGestionAlumnos;
		wxButton* btnGestionProfesores;
		wxButton* btnGestionLenguajes;
		wxButton* btnGestionCursos;
		wxButton* btnToggleInscripciones;
		wxStaticText* txtEstado;
		wxButton* btnPass;
		wxButton* btnSalir;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnGestionAlumnos( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGestionProfesores( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGestionLenguajes( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGestionCursos( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonToggleInscripciones( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonPass( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnSalir( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaMenu( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,301 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaMenu();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaContrasenia
///////////////////////////////////////////////////////////////////////////////
class VentanaContrasenia : public wxFrame 
{
	private:
	
	protected:
		wxStaticText* m_staticText27;
		wxTextCtrl* txtOldPass;
		wxButton* btnShowOld;
		wxStaticText* m_staticText25;
		wxTextCtrl* txtPass;
		wxButton* btnShowNew;
		wxStaticText* m_staticText26;
		wxTextCtrl* txtPass2;
		wxButton* btnShowNew2;
		wxButton* btnNewPass;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnShowOld( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnShowNew( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnShowNew2( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonContrasenia( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaContrasenia( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 289,304 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaContrasenia();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaAlumnos
///////////////////////////////////////////////////////////////////////////////
class VentanaAlumnos : public wxFrame 
{
	private:
	
	protected:
		wxStaticText* m_staticText3;
		wxTextCtrl* txtNombre;
		wxStaticText* m_staticText4;
		wxTextCtrl* txtDNI;
		wxStaticText* m_staticText5;
		wxTextCtrl* txtEmail;
		wxButton* btnGuardar;
		wxGrid* gridAlumnos;
		wxButton* btnEliminar;
		wxButton* btnModificar;
		wxButton* btnRegistrarPago;
		wxStaticText* m_staticText15;
		wxSearchCtrl* txtBuscar;
		wxButton* btnBuscar;
		wxButton* btnActualizar;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnBotonGuardar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGridModificar( wxGridEvent& event ) { event.Skip(); }
		virtual void OnGridEliminar( wxGridEvent& event ) { event.Skip(); }
		virtual void OnBotonEliminar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonModificar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonRegistrarPago( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonBuscar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonActualizar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaAlumnos( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 684,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaAlumnos();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaProfesores
///////////////////////////////////////////////////////////////////////////////
class VentanaProfesores : public wxFrame 
{
	private:
	
	protected:
		wxStaticText* m_staticText6;
		wxTextCtrl* txtNombre;
		wxStaticText* m_staticText7;
		wxTextCtrl* txtDNI;
		wxButton* btnGuardar;
		wxGrid* gridProfesores;
		wxButton* btnEliminar;
		wxButton* btnModificar;
		wxStaticText* m_staticText17;
		wxSearchCtrl* txtBuscar;
		wxButton* btnBuscar;
		wxButton* btnActualizar;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnBotonGuardar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGridModificar( wxGridEvent& event ) { event.Skip(); }
		virtual void OnGridEliminar( wxGridEvent& event ) { event.Skip(); }
		virtual void OnBotonEliminar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonModificar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonBuscar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonActualizar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaProfesores( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 605,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaProfesores();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaLenguajes
///////////////////////////////////////////////////////////////////////////////
class VentanaLenguajes : public wxFrame 
{
	private:
	
	protected:
		wxStaticText* m_staticText12;
		wxTextCtrl* txtLenguaje;
		wxButton* btnGuardar;
		wxButton* btnEliminar;
		wxGrid* gridLenguajes;
		wxStaticText* m_staticText18;
		wxSearchCtrl* txtBuscar;
		wxButton* btnBuscar;
		wxButton* btnActualizar;
		wxStaticText* m_staticText13;
		wxComboBox* comboLenguajes;
		wxStaticText* m_staticText14;
		wxComboBox* comboProfesores;
		wxButton* btnGuardar2;
		wxButton* btnEliminar2;
		wxGrid* gridProfesorLenguaje;
		wxStaticText* lblBuscar2;
		wxComboBox* comboFiltro;
		wxSearchCtrl* txtBuscar2;
		wxButton* btnBuscar2;
		wxButton* btnActualizar2;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnBotonGuardar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonEliminar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonBuscar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonActualizar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonGuardar2( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonEliminar2( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonBuscar2( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonActualizar2( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaLenguajes( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 643,493 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaLenguajes();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaCursos
///////////////////////////////////////////////////////////////////////////////
class VentanaCursos : public wxFrame 
{
	private:
	
	protected:
		wxStaticText* m_staticText9;
		wxComboBox* comboLenguajes;
		wxStaticText* m_staticText21;
		wxComboBox* comboProfesores;
		wxStaticText* m_staticText10;
		wxTextCtrl* txtHora;
		wxStaticText* m_staticText19;
		wxTextCtrl* txtMinutos;
		wxStaticText* m_staticText22;
		wxComboBox* comboDias;
		wxStaticText* m_staticText11;
		wxTextCtrl* txtCupo;
		wxButton* btnGuardar;
		wxGrid* gridCursos;
		wxButton* btnEliminar;
		wxButton* btnModificar;
		wxButton* btnVolver;
		wxStaticText* m_staticText23;
		wxComboBox* comboFiltro;
		wxSearchCtrl* txtBuscar;
		wxButton* btnBuscar;
		wxButton* btnActualizar;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnLenguajeSeleccionado( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonGuardar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGridModificar( wxGridEvent& event ) { event.Skip(); }
		virtual void OnGridEliminar( wxGridEvent& event ) { event.Skip(); }
		virtual void OnBotonEliminar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonModificar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonBuscar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonActualizar( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaCursos( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 992,368 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaCursos();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaMenuAlumnos
///////////////////////////////////////////////////////////////////////////////
class VentanaMenuAlumnos : public wxFrame 
{
	private:
	
	protected:
		wxButton* btnCursos;
		wxButton* btnMisCursos;
		wxButton* btnForo;
		wxButton* btnPass;
		wxButton* btnSalir;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnGestionProfesores( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGestionLenguajes( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGestionCursos( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonPass( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnSalir( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaMenuAlumnos( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaMenuAlumnos();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaMenuProfesores
///////////////////////////////////////////////////////////////////////////////
class VentanaMenuProfesores : public wxFrame 
{
	private:
	
	protected:
		wxButton* btnCursos;
		wxButton* btnAlumnos;
		wxButton* btnForo;
		wxButton* btnPass;
		wxButton* btnSalir;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnGestionAlumnos( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGestionProfesores( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnGestionLenguajes( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonPass( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnSalir( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaMenuProfesores( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaMenuProfesores();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaCursosProfesor
///////////////////////////////////////////////////////////////////////////////
class VentanaCursosProfesor : public wxFrame 
{
	private:
	
	protected:
		wxGrid* gridCursos;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaCursosProfesor( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaCursosProfesor();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaAlumnoProfesor
///////////////////////////////////////////////////////////////////////////////
class VentanaAlumnoProfesor : public wxFrame 
{
	private:
	
	protected:
		wxGrid* gridAlumnos;
		wxComboBox* comboCursos;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnGridDobleClic( wxGridEvent& event ) { event.Skip(); }
		virtual void OnChoiceCursoSeleccionado( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaAlumnoProfesor( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 595,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaAlumnoProfesor();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaInscripcionAlumno
///////////////////////////////////////////////////////////////////////////////
class VentanaInscripcionAlumno : public wxFrame 
{
	private:
	
	protected:
		wxGrid* gridCursos;
		wxButton* btnInscripcion;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnBotonInscripcion( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaInscripcionAlumno( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaInscripcionAlumno();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaMisCursosAlumno
///////////////////////////////////////////////////////////////////////////////
class VentanaMisCursosAlumno : public wxFrame 
{
	private:
	
	protected:
		wxGrid* gridMisCursos;
		wxButton* btnDarDeBaja;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnBotonDarDeBaja( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaMisCursosAlumno( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaMisCursosAlumno();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaNuevoPago
///////////////////////////////////////////////////////////////////////////////
class VentanaNuevoPago : public wxFrame 
{
	private:
	
	protected:
		wxStaticText* m_staticText26;
		wxTextCtrl* txtMonto;
		wxStaticText* m_staticText27;
		wxChoice* choiceAnio;
		wxButton* btnGuardar;
		wxButton* btnHistorial;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnBotonGuardar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonHistorial( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaNuevoPago( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaNuevoPago();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaHistorialPagos
///////////////////////////////////////////////////////////////////////////////
class VentanaHistorialPagos : public wxFrame 
{
	private:
	
	protected:
		wxGrid* gridHistorial;
	
	public:
		
		VentanaHistorialPagos( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaHistorialPagos();
	
};

///////////////////////////////////////////////////////////////////////////////
/// Class VentanaForo
///////////////////////////////////////////////////////////////////////////////
class VentanaForo : public wxFrame 
{
	private:
	
	protected:
		wxComboBox* comboCursos;
		wxTextCtrl* txtAreaMensajes;
		wxTextCtrl* txtEnviar;
		wxButton* btnEnviar;
		wxButton* btnVolver;
		
		// Virtual event handlers, overide them in your derived class
		virtual void OnChoiceCambioCurso( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonEnviar( wxCommandEvent& event ) { event.Skip(); }
		virtual void OnBotonVolver( wxCommandEvent& event ) { event.Skip(); }
		
	
	public:
		
		VentanaForo( wxWindow* parent, wxWindowID id = wxID_ANY, const wxString& title = wxEmptyString, const wxPoint& pos = wxDefaultPosition, const wxSize& size = wxSize( 500,300 ), long style = wxDEFAULT_FRAME_STYLE|wxTAB_TRAVERSAL );
		
		~VentanaForo();
	
};

#endif //__WXFB_PROJECT_H__
