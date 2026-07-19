///////////////////////////////////////////////////////////////////////////
// C++ code generated with wxFormBuilder (version Nov  6 2017)
// http://www.wxformbuilder.org/
//
// PLEASE DO *NOT* EDIT THIS FILE!
///////////////////////////////////////////////////////////////////////////

#include "wxfb_project.h"

///////////////////////////////////////////////////////////////////////////

VentanaPrincipal::VentanaPrincipal( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer2;
	bSizer2 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer26;
	bSizer26 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer30;
	bSizer30 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer32;
	bSizer32 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText2 = new wxStaticText( this, wxID_ANY, wxT("Ingresar DNI"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText2->Wrap( -1 );
	bSizer32->Add( m_staticText2, 0, wxALIGN_CENTER_HORIZONTAL|wxALL, 5 );
	
	txtDni = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer32->Add( txtDni, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer30->Add( bSizer32, 1, wxALIGN_CENTER_VERTICAL, 5 );
	
	wxBoxSizer* bSizer33;
	bSizer33 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText3 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Contraseña"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText3->Wrap( -1 );
	bSizer33->Add( m_staticText3, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer56;
	bSizer56 = new wxBoxSizer( wxHORIZONTAL );
	
	txtPassword = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_PASSWORD );
	bSizer56->Add( txtPassword, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	btnShowPass = new wxButton( this, wxID_ANY, wxT("Mostrar"), wxDefaultPosition, wxSize( 70,30 ), 0 );
	bSizer56->Add( btnShowPass, 0, wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer33->Add( bSizer56, 0, 0, 5 );
	
	
	bSizer30->Add( bSizer33, 1, wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer26->Add( bSizer30, 0, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer31;
	bSizer31 = new wxBoxSizer( wxVERTICAL );
	
	btnIngresar = new wxButton( this, wxID_ANY, wxT("Ingresar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer31->Add( btnIngresar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer26->Add( bSizer31, 0, wxEXPAND, 5 );
	
	
	bSizer2->Add( bSizer26, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	this->SetSizer( bSizer2 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnShowPass->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::OnShowPass ), NULL, this );
	btnIngresar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::OnBotonLogin ), NULL, this );
}

VentanaPrincipal::~VentanaPrincipal()
{
	// Disconnect Events
	btnShowPass->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::OnShowPass ), NULL, this );
	btnIngresar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaPrincipal::OnBotonLogin ), NULL, this );
	
}

VentanaMenu::VentanaMenu( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer2;
	bSizer2 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer35;
	bSizer35 = new wxBoxSizer( wxVERTICAL );
	
	btnGestionAlumnos = new wxButton( this, wxID_ANY, wxT("Gestión de Alumno"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnGestionAlumnos, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnGestionProfesores = new wxButton( this, wxID_ANY, wxT("Gestión de Profesores"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnGestionProfesores, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnGestionLenguajes = new wxButton( this, wxID_ANY, wxT("Gestión de Lenguajes"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnGestionLenguajes, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnGestionCursos = new wxButton( this, wxID_ANY, wxT("Gestión de Cursos"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnGestionCursos, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer2->Add( bSizer35, 1, wxALIGN_CENTER_HORIZONTAL|wxALL, 20 );
	
	wxBoxSizer* bSizer36;
	bSizer36 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer50;
	bSizer50 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer85;
	bSizer85 = new wxBoxSizer( wxHORIZONTAL );
	
	btnToggleInscripciones = new wxButton( this, wxID_ANY, wxT("Habilitar Inscripción"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer85->Add( btnToggleInscripciones, 0, wxALL, 5 );
	
	txtEstado = new wxStaticText( this, wxID_ANY, wxT("MyLabel"), wxDefaultPosition, wxDefaultSize, 0 );
	txtEstado->Wrap( -1 );
	bSizer85->Add( txtEstado, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer50->Add( bSizer85, 1, wxEXPAND, 5 );
	
	btnPass = new wxButton( this, wxID_ANY, wxT("Cambiar Contraseña"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer50->Add( btnPass, 0, wxALL, 5 );
	
	
	bSizer36->Add( bSizer50, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer51;
	bSizer51 = new wxBoxSizer( wxVERTICAL );
	
	btnSalir = new wxButton( this, wxID_ANY, wxT("Cerrar Sesión"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer51->Add( btnSalir, 0, wxALIGN_RIGHT|wxALL, 5 );
	
	
	bSizer36->Add( bSizer51, 1, wxALIGN_BOTTOM, 5 );
	
	
	bSizer2->Add( bSizer36, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer2 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnGestionAlumnos->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnGestionAlumnos ), NULL, this );
	btnGestionProfesores->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnGestionProfesores ), NULL, this );
	btnGestionLenguajes->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnGestionLenguajes ), NULL, this );
	btnGestionCursos->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnGestionCursos ), NULL, this );
	btnToggleInscripciones->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnBotonToggleInscripciones ), NULL, this );
	btnPass->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnBotonPass ), NULL, this );
	btnSalir->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnSalir ), NULL, this );
}

VentanaMenu::~VentanaMenu()
{
	// Disconnect Events
	btnGestionAlumnos->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnGestionAlumnos ), NULL, this );
	btnGestionProfesores->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnGestionProfesores ), NULL, this );
	btnGestionLenguajes->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnGestionLenguajes ), NULL, this );
	btnGestionCursos->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnGestionCursos ), NULL, this );
	btnToggleInscripciones->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnBotonToggleInscripciones ), NULL, this );
	btnPass->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnBotonPass ), NULL, this );
	btnSalir->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenu::OnSalir ), NULL, this );
	
}

VentanaContrasenia::VentanaContrasenia( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer52;
	bSizer52 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer53;
	bSizer53 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText27 = new wxStaticText( this, wxID_ANY, wxT("Ingresar contraseña actual"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText27->Wrap( -1 );
	bSizer53->Add( m_staticText27, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer54;
	bSizer54 = new wxBoxSizer( wxHORIZONTAL );
	
	txtOldPass = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_PASSWORD );
	bSizer54->Add( txtOldPass, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5 );
	
	btnShowOld = new wxButton( this, wxID_ANY, wxT("Mostrar"), wxDefaultPosition, wxSize( 70,30 ), 0 );
	bSizer54->Add( btnShowOld, 0, wxALIGN_CENTER_VERTICAL|wxALL, 5 );
	
	
	bSizer53->Add( bSizer54, 1, 0, 5 );
	
	m_staticText25 = new wxStaticText( this, wxID_ANY, wxT("Ingersar nueva contraseña"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText25->Wrap( -1 );
	bSizer53->Add( m_staticText25, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer56;
	bSizer56 = new wxBoxSizer( wxHORIZONTAL );
	
	txtPass = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_PASSWORD );
	bSizer56->Add( txtPass, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5 );
	
	btnShowNew = new wxButton( this, wxID_ANY, wxT("Mostrar"), wxDefaultPosition, wxSize( 70,30 ), 0 );
	bSizer56->Add( btnShowNew, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer53->Add( bSizer56, 1, 0, 5 );
	
	m_staticText26 = new wxStaticText( this, wxID_ANY, wxT("Repetir contraseña"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText26->Wrap( -1 );
	bSizer53->Add( m_staticText26, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer55;
	bSizer55 = new wxBoxSizer( wxHORIZONTAL );
	
	txtPass2 = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_PASSWORD );
	bSizer55->Add( txtPass2, 0, wxALL|wxALIGN_CENTER_HORIZONTAL|wxALIGN_CENTER_VERTICAL, 5 );
	
	btnShowNew2 = new wxButton( this, wxID_ANY, wxT("Mostrar"), wxDefaultPosition, wxSize( 70,30 ), 0 );
	bSizer55->Add( btnShowNew2, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer53->Add( bSizer55, 1, 0, 5 );
	
	btnNewPass = new wxButton( this, wxID_ANY, wxT("Cambiar Contraseña"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer53->Add( btnNewPass, 0, wxALIGN_CENTER_HORIZONTAL|wxALL, 5 );
	
	
	bSizer52->Add( bSizer53, 1, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	this->SetSizer( bSizer52 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnShowOld->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaContrasenia::OnShowOld ), NULL, this );
	btnShowNew->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaContrasenia::OnShowNew ), NULL, this );
	btnShowNew2->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaContrasenia::OnShowNew2 ), NULL, this );
	btnNewPass->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaContrasenia::OnBotonContrasenia ), NULL, this );
}

VentanaContrasenia::~VentanaContrasenia()
{
	// Disconnect Events
	btnShowOld->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaContrasenia::OnShowOld ), NULL, this );
	btnShowNew->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaContrasenia::OnShowNew ), NULL, this );
	btnShowNew2->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaContrasenia::OnShowNew2 ), NULL, this );
	btnNewPass->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaContrasenia::OnBotonContrasenia ), NULL, this );
	
}

VentanaAlumnos::VentanaAlumnos( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer3;
	bSizer3 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer4;
	bSizer4 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText3 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Nombre"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText3->Wrap( -1 );
	bSizer4->Add( m_staticText3, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtNombre = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( txtNombre, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_staticText4 = new wxStaticText( this, wxID_ANY, wxT("Ingesar DNI"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText4->Wrap( -1 );
	bSizer4->Add( m_staticText4, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtDNI = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( txtDNI, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_staticText5 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Email"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText5->Wrap( -1 );
	bSizer4->Add( m_staticText5, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtEmail = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( txtEmail, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnGuardar = new wxButton( this, wxID_ANY, wxT("Guardar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer4->Add( btnGuardar, 0, wxALIGN_CENTER_HORIZONTAL|wxALL, 5 );
	
	
	bSizer3->Add( bSizer4, 0, wxALIGN_CENTER_VERTICAL, 5 );
	
	wxBoxSizer* bSizer5;
	bSizer5 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer13;
	bSizer13 = new wxBoxSizer( wxVERTICAL );
	
	gridAlumnos = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridAlumnos->CreateGrid( 5, 4 );
	gridAlumnos->EnableEditing( false );
	gridAlumnos->EnableGridLines( true );
	gridAlumnos->EnableDragGridSize( false );
	gridAlumnos->SetMargins( 0, 0 );
	
	// Columns
	gridAlumnos->EnableDragColMove( false );
	gridAlumnos->EnableDragColSize( true );
	gridAlumnos->SetColLabelSize( 30 );
	gridAlumnos->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridAlumnos->EnableDragRowSize( true );
	gridAlumnos->SetRowLabelSize( 80 );
	gridAlumnos->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridAlumnos->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer13->Add( gridAlumnos, 1, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer5->Add( bSizer13, 1, 0, 5 );
	
	wxBoxSizer* bSizer14;
	bSizer14 = new wxBoxSizer( wxHORIZONTAL );
	
	btnEliminar = new wxButton( this, wxID_ANY, wxT("Eliminar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer14->Add( btnEliminar, 0, wxALL, 5 );
	
	btnModificar = new wxButton( this, wxID_ANY, wxT("Modificar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer14->Add( btnModificar, 0, wxALL, 5 );
	
	btnRegistrarPago = new wxButton( this, wxID_ANY, wxT("Registrar Pago"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer14->Add( btnRegistrarPago, 0, wxALL, 5 );
	
	
	bSizer5->Add( bSizer14, 0, wxEXPAND, 5 );
	
	
	bSizer3->Add( bSizer5, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer45;
	bSizer45 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer46;
	bSizer46 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText15 = new wxStaticText( this, wxID_ANY, wxT("Ingresar DNI"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText15->Wrap( -1 );
	bSizer46->Add( m_staticText15, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtBuscar = new wxSearchCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	#ifndef __WXMAC__
	txtBuscar->ShowSearchButton( true );
	#endif
	txtBuscar->ShowCancelButton( false );
	bSizer46->Add( txtBuscar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnBuscar = new wxButton( this, wxID_ANY, wxT("Buscar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer46->Add( btnBuscar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnActualizar = new wxButton( this, wxID_ANY, wxT("Actualizar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer46->Add( btnActualizar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer45->Add( bSizer46, 1, 0, 5 );
	
	wxBoxSizer* bSizer15;
	bSizer15 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer15->Add( btnVolver, 0, wxALIGN_RIGHT|wxALL, 5 );
	
	
	bSizer45->Add( bSizer15, 0, wxEXPAND, 5 );
	
	
	bSizer3->Add( bSizer45, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer3 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnGuardar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonGuardar ), NULL, this );
	gridAlumnos->Connect( wxEVT_GRID_CELL_LEFT_DCLICK, wxGridEventHandler( VentanaAlumnos::OnGridModificar ), NULL, this );
	gridAlumnos->Connect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( VentanaAlumnos::OnGridEliminar ), NULL, this );
	btnEliminar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonEliminar ), NULL, this );
	btnModificar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonModificar ), NULL, this );
	btnRegistrarPago->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonRegistrarPago ), NULL, this );
	btnBuscar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonBuscar ), NULL, this );
	btnActualizar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonActualizar ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonVolver ), NULL, this );
}

VentanaAlumnos::~VentanaAlumnos()
{
	// Disconnect Events
	btnGuardar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonGuardar ), NULL, this );
	gridAlumnos->Disconnect( wxEVT_GRID_CELL_LEFT_DCLICK, wxGridEventHandler( VentanaAlumnos::OnGridModificar ), NULL, this );
	gridAlumnos->Disconnect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( VentanaAlumnos::OnGridEliminar ), NULL, this );
	btnEliminar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonEliminar ), NULL, this );
	btnModificar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonModificar ), NULL, this );
	btnRegistrarPago->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonRegistrarPago ), NULL, this );
	btnBuscar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonBuscar ), NULL, this );
	btnActualizar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonActualizar ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnos::OnBotonVolver ), NULL, this );
	
}

VentanaProfesores::VentanaProfesores( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer6;
	bSizer6 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer7;
	bSizer7 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText6 = new wxStaticText( this, wxID_ANY, wxT("Nombre"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText6->Wrap( -1 );
	bSizer7->Add( m_staticText6, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtNombre = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer7->Add( txtNombre, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_staticText7 = new wxStaticText( this, wxID_ANY, wxT("DNI"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText7->Wrap( -1 );
	bSizer7->Add( m_staticText7, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtDNI = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer7->Add( txtDNI, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnGuardar = new wxButton( this, wxID_ANY, wxT("Guardar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer7->Add( btnGuardar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer6->Add( bSizer7, 1, wxALIGN_CENTER_VERTICAL, 5 );
	
	wxBoxSizer* bSizer8;
	bSizer8 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer20;
	bSizer20 = new wxBoxSizer( wxVERTICAL );
	
	gridProfesores = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridProfesores->CreateGrid( 5, 3 );
	gridProfesores->EnableEditing( false );
	gridProfesores->EnableGridLines( true );
	gridProfesores->EnableDragGridSize( false );
	gridProfesores->SetMargins( 0, 0 );
	
	// Columns
	gridProfesores->EnableDragColMove( false );
	gridProfesores->EnableDragColSize( true );
	gridProfesores->SetColLabelSize( 30 );
	gridProfesores->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridProfesores->EnableDragRowSize( true );
	gridProfesores->SetRowLabelSize( 80 );
	gridProfesores->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridProfesores->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer20->Add( gridProfesores, 1, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer8->Add( bSizer20, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer21;
	bSizer21 = new wxBoxSizer( wxHORIZONTAL );
	
	btnEliminar = new wxButton( this, wxID_ANY, wxT("Eliminar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer21->Add( btnEliminar, 0, wxALL, 5 );
	
	btnModificar = new wxButton( this, wxID_ANY, wxT("Modificar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer21->Add( btnModificar, 0, wxALL, 5 );
	
	
	bSizer8->Add( bSizer21, 0, wxEXPAND, 5 );
	
	
	bSizer6->Add( bSizer8, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer50;
	bSizer50 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer51;
	bSizer51 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText17 = new wxStaticText( this, wxID_ANY, wxT("Ingresar DNI"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText17->Wrap( -1 );
	bSizer51->Add( m_staticText17, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtBuscar = new wxSearchCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	#ifndef __WXMAC__
	txtBuscar->ShowSearchButton( true );
	#endif
	txtBuscar->ShowCancelButton( false );
	bSizer51->Add( txtBuscar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnBuscar = new wxButton( this, wxID_ANY, wxT("Buscar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer51->Add( btnBuscar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnActualizar = new wxButton( this, wxID_ANY, wxT("Actualizar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer51->Add( btnActualizar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer50->Add( bSizer51, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer22;
	bSizer22 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer22->Add( btnVolver, 0, wxALL|wxALIGN_RIGHT, 5 );
	
	
	bSizer50->Add( bSizer22, 0, wxEXPAND, 5 );
	
	
	bSizer6->Add( bSizer50, 1, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer6 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnGuardar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonGuardar ), NULL, this );
	gridProfesores->Connect( wxEVT_GRID_CELL_LEFT_DCLICK, wxGridEventHandler( VentanaProfesores::OnGridModificar ), NULL, this );
	gridProfesores->Connect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( VentanaProfesores::OnGridEliminar ), NULL, this );
	btnEliminar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonEliminar ), NULL, this );
	btnModificar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonModificar ), NULL, this );
	btnBuscar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonBuscar ), NULL, this );
	btnActualizar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonActualizar ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonVolver ), NULL, this );
}

VentanaProfesores::~VentanaProfesores()
{
	// Disconnect Events
	btnGuardar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonGuardar ), NULL, this );
	gridProfesores->Disconnect( wxEVT_GRID_CELL_LEFT_DCLICK, wxGridEventHandler( VentanaProfesores::OnGridModificar ), NULL, this );
	gridProfesores->Disconnect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( VentanaProfesores::OnGridEliminar ), NULL, this );
	btnEliminar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonEliminar ), NULL, this );
	btnModificar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonModificar ), NULL, this );
	btnBuscar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonBuscar ), NULL, this );
	btnActualizar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonActualizar ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaProfesores::OnBotonVolver ), NULL, this );
	
}

VentanaLenguajes::VentanaLenguajes( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer37;
	bSizer37 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer38;
	bSizer38 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer40;
	bSizer40 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText12 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Lenguaje"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText12->Wrap( -1 );
	bSizer40->Add( m_staticText12, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtLenguaje = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer40->Add( txtLenguaje, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnGuardar = new wxButton( this, wxID_ANY, wxT("Guardar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer40->Add( btnGuardar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnEliminar = new wxButton( this, wxID_ANY, wxT("Eliminar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer40->Add( btnEliminar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer38->Add( bSizer40, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer41;
	bSizer41 = new wxBoxSizer( wxVERTICAL );
	
	gridLenguajes = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridLenguajes->CreateGrid( 5, 2 );
	gridLenguajes->EnableEditing( false );
	gridLenguajes->EnableGridLines( true );
	gridLenguajes->EnableDragGridSize( false );
	gridLenguajes->SetMargins( 0, 0 );
	
	// Columns
	gridLenguajes->EnableDragColMove( false );
	gridLenguajes->EnableDragColSize( true );
	gridLenguajes->SetColLabelSize( 30 );
	gridLenguajes->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridLenguajes->EnableDragRowSize( true );
	gridLenguajes->SetRowLabelSize( 80 );
	gridLenguajes->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridLenguajes->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer41->Add( gridLenguajes, 0, wxALL, 5 );
	
	
	bSizer38->Add( bSizer41, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer52;
	bSizer52 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText18 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Lenguaje"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText18->Wrap( -1 );
	bSizer52->Add( m_staticText18, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtBuscar = new wxSearchCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	#ifndef __WXMAC__
	txtBuscar->ShowSearchButton( true );
	#endif
	txtBuscar->ShowCancelButton( false );
	bSizer52->Add( txtBuscar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnBuscar = new wxButton( this, wxID_ANY, wxT("Buscar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer52->Add( btnBuscar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnActualizar = new wxButton( this, wxID_ANY, wxT("Actualizar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer52->Add( btnActualizar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer38->Add( bSizer52, 1, wxEXPAND, 5 );
	
	
	bSizer37->Add( bSizer38, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer39;
	bSizer39 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer42;
	bSizer42 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText13 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Lenguaje"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText13->Wrap( -1 );
	bSizer42->Add( m_staticText13, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	comboLenguajes = new wxComboBox( this, wxID_ANY, wxT("Lenguaje"), wxDefaultPosition, wxDefaultSize, 0, NULL, wxCB_READONLY ); 
	bSizer42->Add( comboLenguajes, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_staticText14 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Profesor"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText14->Wrap( -1 );
	bSizer42->Add( m_staticText14, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	comboProfesores = new wxComboBox( this, wxID_ANY, wxT("Profesor"), wxDefaultPosition, wxDefaultSize, 0, NULL, wxCB_READONLY ); 
	bSizer42->Add( comboProfesores, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnGuardar2 = new wxButton( this, wxID_ANY, wxT("Guardar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer42->Add( btnGuardar2, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnEliminar2 = new wxButton( this, wxID_ANY, wxT("Eliminar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer42->Add( btnEliminar2, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer39->Add( bSizer42, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer43;
	bSizer43 = new wxBoxSizer( wxVERTICAL );
	
	gridProfesorLenguaje = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridProfesorLenguaje->CreateGrid( 5, 2 );
	gridProfesorLenguaje->EnableEditing( false );
	gridProfesorLenguaje->EnableGridLines( true );
	gridProfesorLenguaje->EnableDragGridSize( false );
	gridProfesorLenguaje->SetMargins( 0, 0 );
	
	// Columns
	gridProfesorLenguaje->EnableDragColMove( false );
	gridProfesorLenguaje->EnableDragColSize( true );
	gridProfesorLenguaje->SetColLabelSize( 30 );
	gridProfesorLenguaje->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridProfesorLenguaje->EnableDragRowSize( true );
	gridProfesorLenguaje->SetRowLabelSize( 80 );
	gridProfesorLenguaje->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridProfesorLenguaje->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer43->Add( gridProfesorLenguaje, 1, wxALL, 5 );
	
	
	bSizer39->Add( bSizer43, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer53;
	bSizer53 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer54;
	bSizer54 = new wxBoxSizer( wxVERTICAL );
	
	lblBuscar2 = new wxStaticText( this, wxID_ANY, wxT("Ingesar"), wxDefaultPosition, wxDefaultSize, 0 );
	lblBuscar2->Wrap( -1 );
	bSizer54->Add( lblBuscar2, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	comboFiltro = new wxComboBox( this, wxID_ANY, wxT("Filtro"), wxDefaultPosition, wxDefaultSize, 0, NULL, wxCB_READONLY ); 
	bSizer54->Add( comboFiltro, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtBuscar2 = new wxSearchCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	#ifndef __WXMAC__
	txtBuscar2->ShowSearchButton( true );
	#endif
	txtBuscar2->ShowCancelButton( false );
	bSizer54->Add( txtBuscar2, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnBuscar2 = new wxButton( this, wxID_ANY, wxT("Buscar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer54->Add( btnBuscar2, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnActualizar2 = new wxButton( this, wxID_ANY, wxT("Actualizar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer54->Add( btnActualizar2, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer53->Add( bSizer54, 1, wxEXPAND, 5 );
	
	
	bSizer39->Add( bSizer53, 1, wxEXPAND, 5 );
	
	
	bSizer37->Add( bSizer39, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer431;
	bSizer431 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer431->Add( btnVolver, 0, wxALL|wxALIGN_RIGHT, 5 );
	
	
	bSizer37->Add( bSizer431, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer37 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnGuardar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonGuardar ), NULL, this );
	btnEliminar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonEliminar ), NULL, this );
	btnBuscar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonBuscar ), NULL, this );
	btnActualizar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonActualizar ), NULL, this );
	btnGuardar2->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonGuardar2 ), NULL, this );
	btnEliminar2->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonEliminar2 ), NULL, this );
	btnBuscar2->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonBuscar2 ), NULL, this );
	btnActualizar2->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonActualizar2 ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonVolver ), NULL, this );
}

VentanaLenguajes::~VentanaLenguajes()
{
	// Disconnect Events
	btnGuardar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonGuardar ), NULL, this );
	btnEliminar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonEliminar ), NULL, this );
	btnBuscar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonBuscar ), NULL, this );
	btnActualizar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonActualizar ), NULL, this );
	btnGuardar2->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonGuardar2 ), NULL, this );
	btnEliminar2->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonEliminar2 ), NULL, this );
	btnBuscar2->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonBuscar2 ), NULL, this );
	btnActualizar2->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonActualizar2 ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaLenguajes::OnBotonVolver ), NULL, this );
	
}

VentanaCursos::VentanaCursos( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxSize( -1,-1 ), wxSize( -1,-1 ) );
	
	wxBoxSizer* bSizer10;
	bSizer10 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer11;
	bSizer11 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer46;
	bSizer46 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer47;
	bSizer47 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText9 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Lenguaje"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText9->Wrap( -1 );
	bSizer47->Add( m_staticText9, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	comboLenguajes = new wxComboBox( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, NULL, wxCB_READONLY ); 
	bSizer47->Add( comboLenguajes, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer46->Add( bSizer47, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer48;
	bSizer48 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText21 = new wxStaticText( this, wxID_ANY, wxT("Elegir Profesor"), wxDefaultPosition, wxDefaultSize, wxST_NO_AUTORESIZE );
	m_staticText21->Wrap( -1 );
	bSizer48->Add( m_staticText21, 0, wxALL, 5 );
	
	comboProfesores = new wxComboBox( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, NULL, 0 ); 
	bSizer48->Add( comboProfesores, 0, wxALL, 5 );
	
	
	bSizer46->Add( bSizer48, 1, wxEXPAND, 5 );
	
	
	bSizer11->Add( bSizer46, 0, wxEXPAND, 5 );
	
	m_staticText10 = new wxStaticText( this, wxID_ANY, wxT("Ingesar Profesor"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText10->Wrap( -1 );
	bSizer11->Add( m_staticText10, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer45;
	bSizer45 = new wxBoxSizer( wxHORIZONTAL );
	
	txtHora = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer45->Add( txtHora, 0, wxALL, 5 );
	
	m_staticText19 = new wxStaticText( this, wxID_ANY, wxT(":"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText19->Wrap( -1 );
	bSizer45->Add( m_staticText19, 0, wxALL, 5 );
	
	txtMinutos = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer45->Add( txtMinutos, 0, wxALL, 5 );
	
	
	bSizer11->Add( bSizer45, 0, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_staticText22 = new wxStaticText( this, wxID_ANY, wxT("Día"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText22->Wrap( -1 );
	bSizer11->Add( m_staticText22, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	comboDias = new wxComboBox( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, NULL, 0 ); 
	bSizer11->Add( comboDias, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	m_staticText11 = new wxStaticText( this, wxID_ANY, wxT("Cupos"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText11->Wrap( -1 );
	bSizer11->Add( m_staticText11, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtCupo = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer11->Add( txtCupo, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnGuardar = new wxButton( this, wxID_ANY, wxT("Guardar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer11->Add( btnGuardar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer44;
	bSizer44 = new wxBoxSizer( wxVERTICAL );
	
	
	bSizer11->Add( bSizer44, 1, wxEXPAND, 5 );
	
	
	bSizer10->Add( bSizer11, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer12;
	bSizer12 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer23;
	bSizer23 = new wxBoxSizer( wxVERTICAL );
	
	gridCursos = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridCursos->CreateGrid( 5, 6 );
	gridCursos->EnableEditing( true );
	gridCursos->EnableGridLines( true );
	gridCursos->EnableDragGridSize( false );
	gridCursos->SetMargins( 0, 0 );
	
	// Columns
	gridCursos->EnableDragColMove( false );
	gridCursos->EnableDragColSize( true );
	gridCursos->SetColLabelSize( 30 );
	gridCursos->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridCursos->EnableDragRowSize( true );
	gridCursos->SetRowLabelSize( 80 );
	gridCursos->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridCursos->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer23->Add( gridCursos, 1, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer12->Add( bSizer23, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer24;
	bSizer24 = new wxBoxSizer( wxHORIZONTAL );
	
	btnEliminar = new wxButton( this, wxID_ANY, wxT("Eliminar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer24->Add( btnEliminar, 0, wxALL, 5 );
	
	btnModificar = new wxButton( this, wxID_ANY, wxT("Modificar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer24->Add( btnModificar, 0, wxALL, 5 );
	
	wxBoxSizer* bSizer25;
	bSizer25 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer25->Add( btnVolver, 0, wxALL|wxALIGN_RIGHT, 5 );
	
	
	bSizer24->Add( bSizer25, 1, wxEXPAND, 5 );
	
	
	bSizer12->Add( bSizer24, 0, wxEXPAND, 5 );
	
	
	bSizer10->Add( bSizer12, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer49;
	bSizer49 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText23 = new wxStaticText( this, wxID_ANY, wxT("Buscar por:"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText23->Wrap( -1 );
	bSizer49->Add( m_staticText23, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	comboFiltro = new wxComboBox( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0, NULL, 0 ); 
	bSizer49->Add( comboFiltro, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	txtBuscar = new wxSearchCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	#ifndef __WXMAC__
	txtBuscar->ShowSearchButton( true );
	#endif
	txtBuscar->ShowCancelButton( false );
	bSizer49->Add( txtBuscar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnBuscar = new wxButton( this, wxID_ANY, wxT("Buscar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer49->Add( btnBuscar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnActualizar = new wxButton( this, wxID_ANY, wxT("Actualizar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer49->Add( btnActualizar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer10->Add( bSizer49, 1, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer10 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	comboLenguajes->Connect( wxEVT_COMMAND_COMBOBOX_SELECTED, wxCommandEventHandler( VentanaCursos::OnLenguajeSeleccionado ), NULL, this );
	btnGuardar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonGuardar ), NULL, this );
	gridCursos->Connect( wxEVT_GRID_CELL_LEFT_DCLICK, wxGridEventHandler( VentanaCursos::OnGridModificar ), NULL, this );
	gridCursos->Connect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( VentanaCursos::OnGridEliminar ), NULL, this );
	btnEliminar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonEliminar ), NULL, this );
	btnModificar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonModificar ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonVolver ), NULL, this );
	btnBuscar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonBuscar ), NULL, this );
	btnActualizar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonActualizar ), NULL, this );
}

VentanaCursos::~VentanaCursos()
{
	// Disconnect Events
	comboLenguajes->Disconnect( wxEVT_COMMAND_COMBOBOX_SELECTED, wxCommandEventHandler( VentanaCursos::OnLenguajeSeleccionado ), NULL, this );
	btnGuardar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonGuardar ), NULL, this );
	gridCursos->Disconnect( wxEVT_GRID_CELL_LEFT_DCLICK, wxGridEventHandler( VentanaCursos::OnGridModificar ), NULL, this );
	gridCursos->Disconnect( wxEVT_GRID_SELECT_CELL, wxGridEventHandler( VentanaCursos::OnGridEliminar ), NULL, this );
	btnEliminar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonEliminar ), NULL, this );
	btnModificar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonModificar ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonVolver ), NULL, this );
	btnBuscar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonBuscar ), NULL, this );
	btnActualizar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursos::OnBotonActualizar ), NULL, this );
	
}

VentanaMenuAlumnos::VentanaMenuAlumnos( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer57;
	bSizer57 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer35;
	bSizer35 = new wxBoxSizer( wxVERTICAL );
	
	btnCursos = new wxButton( this, wxID_ANY, wxT("Inscripción a Cursos"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnCursos, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnMisCursos = new wxButton( this, wxID_ANY, wxT("Mis Cursos"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnMisCursos, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnForo = new wxButton( this, wxID_ANY, wxT("Foro"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnForo, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer57->Add( bSizer35, 1, wxALL|wxALIGN_CENTER_HORIZONTAL, 20 );
	
	wxBoxSizer* bSizer36;
	bSizer36 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer50;
	bSizer50 = new wxBoxSizer( wxVERTICAL );
	
	btnPass = new wxButton( this, wxID_ANY, wxT("Cambiar Contraseña"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer50->Add( btnPass, 0, wxALL, 5 );
	
	
	bSizer36->Add( bSizer50, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer51;
	bSizer51 = new wxBoxSizer( wxVERTICAL );
	
	btnSalir = new wxButton( this, wxID_ANY, wxT("Cerrar Sesión"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer51->Add( btnSalir, 0, wxALL|wxALIGN_RIGHT, 5 );
	
	
	bSizer36->Add( bSizer51, 1, wxEXPAND, 5 );
	
	
	bSizer57->Add( bSizer36, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer57 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnCursos->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnGestionProfesores ), NULL, this );
	btnMisCursos->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnGestionLenguajes ), NULL, this );
	btnForo->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnGestionCursos ), NULL, this );
	btnPass->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnBotonPass ), NULL, this );
	btnSalir->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnSalir ), NULL, this );
}

VentanaMenuAlumnos::~VentanaMenuAlumnos()
{
	// Disconnect Events
	btnCursos->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnGestionProfesores ), NULL, this );
	btnMisCursos->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnGestionLenguajes ), NULL, this );
	btnForo->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnGestionCursos ), NULL, this );
	btnPass->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnBotonPass ), NULL, this );
	btnSalir->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuAlumnos::OnSalir ), NULL, this );
	
}

VentanaMenuProfesores::VentanaMenuProfesores( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer57;
	bSizer57 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer35;
	bSizer35 = new wxBoxSizer( wxVERTICAL );
	
	btnCursos = new wxButton( this, wxID_ANY, wxT("Cursos Asignados"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnCursos, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnAlumnos = new wxButton( this, wxID_ANY, wxT("Alumnos Asignados"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnAlumnos, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	btnForo = new wxButton( this, wxID_ANY, wxT("Foro"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer35->Add( btnForo, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer57->Add( bSizer35, 1, wxALIGN_CENTER_HORIZONTAL|wxALL, 20 );
	
	wxBoxSizer* bSizer36;
	bSizer36 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer50;
	bSizer50 = new wxBoxSizer( wxVERTICAL );
	
	btnPass = new wxButton( this, wxID_ANY, wxT("Cambiar Contraseña"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer50->Add( btnPass, 0, wxALL, 5 );
	
	
	bSizer36->Add( bSizer50, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer51;
	bSizer51 = new wxBoxSizer( wxVERTICAL );
	
	btnSalir = new wxButton( this, wxID_ANY, wxT("Cerrar Sesión"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer51->Add( btnSalir, 0, wxALL|wxALIGN_RIGHT, 5 );
	
	
	bSizer36->Add( bSizer51, 1, wxEXPAND, 5 );
	
	
	bSizer57->Add( bSizer36, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer57 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnCursos->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnGestionAlumnos ), NULL, this );
	btnAlumnos->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnGestionProfesores ), NULL, this );
	btnForo->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnGestionLenguajes ), NULL, this );
	btnPass->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnBotonPass ), NULL, this );
	btnSalir->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnSalir ), NULL, this );
}

VentanaMenuProfesores::~VentanaMenuProfesores()
{
	// Disconnect Events
	btnCursos->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnGestionAlumnos ), NULL, this );
	btnAlumnos->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnGestionProfesores ), NULL, this );
	btnForo->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnGestionLenguajes ), NULL, this );
	btnPass->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnBotonPass ), NULL, this );
	btnSalir->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMenuProfesores::OnSalir ), NULL, this );
	
}

VentanaCursosProfesor::VentanaCursosProfesor( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer67;
	bSizer67 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer68;
	bSizer68 = new wxBoxSizer( wxVERTICAL );
	
	gridCursos = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridCursos->CreateGrid( 5, 5 );
	gridCursos->EnableEditing( true );
	gridCursos->EnableGridLines( true );
	gridCursos->EnableDragGridSize( false );
	gridCursos->SetMargins( 0, 0 );
	
	// Columns
	gridCursos->EnableDragColMove( false );
	gridCursos->EnableDragColSize( true );
	gridCursos->SetColLabelSize( 30 );
	gridCursos->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridCursos->EnableDragRowSize( true );
	gridCursos->SetRowLabelSize( 80 );
	gridCursos->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridCursos->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer68->Add( gridCursos, 1, wxEXPAND, 5 );
	
	
	bSizer67->Add( bSizer68, 1, wxEXPAND|wxTOP, 5 );
	
	wxBoxSizer* bSizer69;
	bSizer69 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer69->Add( btnVolver, 0, wxALIGN_RIGHT|wxTOP, 5 );
	
	
	bSizer67->Add( bSizer69, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer67 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursosProfesor::OnBotonVolver ), NULL, this );
}

VentanaCursosProfesor::~VentanaCursosProfesor()
{
	// Disconnect Events
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaCursosProfesor::OnBotonVolver ), NULL, this );
	
}

VentanaAlumnoProfesor::VentanaAlumnoProfesor( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer70;
	bSizer70 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer71;
	bSizer71 = new wxBoxSizer( wxVERTICAL );
	
	gridAlumnos = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridAlumnos->CreateGrid( 5, 4 );
	gridAlumnos->EnableEditing( true );
	gridAlumnos->EnableGridLines( true );
	gridAlumnos->EnableDragGridSize( false );
	gridAlumnos->SetMargins( 0, 0 );
	
	// Columns
	gridAlumnos->EnableDragColMove( false );
	gridAlumnos->EnableDragColSize( true );
	gridAlumnos->SetColLabelSize( 30 );
	gridAlumnos->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridAlumnos->EnableDragRowSize( true );
	gridAlumnos->SetRowLabelSize( 80 );
	gridAlumnos->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridAlumnos->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer71->Add( gridAlumnos, 1, wxEXPAND, 5 );
	
	
	bSizer70->Add( bSizer71, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer72;
	bSizer72 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer73;
	bSizer73 = new wxBoxSizer( wxVERTICAL );
	
	comboCursos = new wxComboBox( this, wxID_ANY, wxT("Cursos"), wxDefaultPosition, wxDefaultSize, 0, NULL, 0 ); 
	bSizer73->Add( comboCursos, 0, wxALL, 5 );
	
	
	bSizer72->Add( bSizer73, 1, wxEXPAND|wxTOP, 5 );
	
	wxBoxSizer* bSizer74;
	bSizer74 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Vovler"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer74->Add( btnVolver, 0, wxALIGN_RIGHT|wxALL, 5 );
	
	
	bSizer72->Add( bSizer74, 0, wxEXPAND, 5 );
	
	
	bSizer70->Add( bSizer72, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer70 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	gridAlumnos->Connect( wxEVT_GRID_CELL_LEFT_DCLICK, wxGridEventHandler( VentanaAlumnoProfesor::OnGridDobleClic ), NULL, this );
	comboCursos->Connect( wxEVT_COMMAND_COMBOBOX_SELECTED, wxCommandEventHandler( VentanaAlumnoProfesor::OnChoiceCursoSeleccionado ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnoProfesor::OnBotonVolver ), NULL, this );
}

VentanaAlumnoProfesor::~VentanaAlumnoProfesor()
{
	// Disconnect Events
	gridAlumnos->Disconnect( wxEVT_GRID_CELL_LEFT_DCLICK, wxGridEventHandler( VentanaAlumnoProfesor::OnGridDobleClic ), NULL, this );
	comboCursos->Disconnect( wxEVT_COMMAND_COMBOBOX_SELECTED, wxCommandEventHandler( VentanaAlumnoProfesor::OnChoiceCursoSeleccionado ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaAlumnoProfesor::OnBotonVolver ), NULL, this );
	
}

VentanaInscripcionAlumno::VentanaInscripcionAlumno( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer75;
	bSizer75 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer76;
	bSizer76 = new wxBoxSizer( wxVERTICAL );
	
	gridCursos = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridCursos->CreateGrid( 5, 5 );
	gridCursos->EnableEditing( true );
	gridCursos->EnableGridLines( true );
	gridCursos->EnableDragGridSize( false );
	gridCursos->SetMargins( 0, 0 );
	
	// Columns
	gridCursos->EnableDragColMove( false );
	gridCursos->EnableDragColSize( true );
	gridCursos->SetColLabelSize( 30 );
	gridCursos->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridCursos->EnableDragRowSize( true );
	gridCursos->SetRowLabelSize( 80 );
	gridCursos->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridCursos->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer76->Add( gridCursos, 1, wxALL, 5 );
	
	
	bSizer75->Add( bSizer76, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer77;
	bSizer77 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer78;
	bSizer78 = new wxBoxSizer( wxVERTICAL );
	
	btnInscripcion = new wxButton( this, wxID_ANY, wxT("Incribirse"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer78->Add( btnInscripcion, 0, wxALL, 5 );
	
	
	bSizer77->Add( bSizer78, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer79;
	bSizer79 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer79->Add( btnVolver, 0, wxALIGN_RIGHT|wxALL, 5 );
	
	
	bSizer77->Add( bSizer79, 1, wxEXPAND, 5 );
	
	
	bSizer75->Add( bSizer77, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer75 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnInscripcion->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaInscripcionAlumno::OnBotonInscripcion ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaInscripcionAlumno::OnBotonVolver ), NULL, this );
}

VentanaInscripcionAlumno::~VentanaInscripcionAlumno()
{
	// Disconnect Events
	btnInscripcion->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaInscripcionAlumno::OnBotonInscripcion ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaInscripcionAlumno::OnBotonVolver ), NULL, this );
	
}

VentanaMisCursosAlumno::VentanaMisCursosAlumno( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer80;
	bSizer80 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer81;
	bSizer81 = new wxBoxSizer( wxVERTICAL );
	
	gridMisCursos = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridMisCursos->CreateGrid( 5, 5 );
	gridMisCursos->EnableEditing( true );
	gridMisCursos->EnableGridLines( true );
	gridMisCursos->EnableDragGridSize( false );
	gridMisCursos->SetMargins( 0, 0 );
	
	// Columns
	gridMisCursos->EnableDragColMove( false );
	gridMisCursos->EnableDragColSize( true );
	gridMisCursos->SetColLabelSize( 30 );
	gridMisCursos->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridMisCursos->EnableDragRowSize( true );
	gridMisCursos->SetRowLabelSize( 80 );
	gridMisCursos->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridMisCursos->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer81->Add( gridMisCursos, 1, wxALL|wxEXPAND, 5 );
	
	
	bSizer80->Add( bSizer81, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer82;
	bSizer82 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer83;
	bSizer83 = new wxBoxSizer( wxVERTICAL );
	
	btnDarDeBaja = new wxButton( this, wxID_ANY, wxT("Dar de Baja"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer83->Add( btnDarDeBaja, 0, wxALL, 5 );
	
	
	bSizer82->Add( bSizer83, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer84;
	bSizer84 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer84->Add( btnVolver, 0, wxALL|wxALIGN_RIGHT, 5 );
	
	
	bSizer82->Add( bSizer84, 1, wxEXPAND, 5 );
	
	
	bSizer80->Add( bSizer82, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer80 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnDarDeBaja->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMisCursosAlumno::OnBotonDarDeBaja ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMisCursosAlumno::OnBotonVolver ), NULL, this );
}

VentanaMisCursosAlumno::~VentanaMisCursosAlumno()
{
	// Disconnect Events
	btnDarDeBaja->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMisCursosAlumno::OnBotonDarDeBaja ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaMisCursosAlumno::OnBotonVolver ), NULL, this );
	
}

VentanaNuevoPago::VentanaNuevoPago( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer86;
	bSizer86 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer87;
	bSizer87 = new wxBoxSizer( wxVERTICAL );
	
	m_staticText26 = new wxStaticText( this, wxID_ANY, wxT("Ingresar Monto"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText26->Wrap( -1 );
	bSizer87->Add( m_staticText26, 0, wxALL, 5 );
	
	txtMonto = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer87->Add( txtMonto, 0, wxALL, 5 );
	
	m_staticText27 = new wxStaticText( this, wxID_ANY, wxT("Año Lectivo"), wxDefaultPosition, wxDefaultSize, 0 );
	m_staticText27->Wrap( -1 );
	bSizer87->Add( m_staticText27, 0, wxALL, 5 );
	
	wxArrayString choiceAnioChoices;
	choiceAnio = new wxChoice( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, choiceAnioChoices, 0 );
	choiceAnio->SetSelection( 0 );
	bSizer87->Add( choiceAnio, 0, wxALL, 5 );
	
	btnGuardar = new wxButton( this, wxID_ANY, wxT("Guardar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer87->Add( btnGuardar, 0, wxALL|wxALIGN_CENTER_HORIZONTAL, 5 );
	
	
	bSizer86->Add( bSizer87, 0, wxALIGN_CENTER_HORIZONTAL, 5 );
	
	wxBoxSizer* bSizer88;
	bSizer88 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer91;
	bSizer91 = new wxBoxSizer( wxVERTICAL );
	
	btnHistorial = new wxButton( this, wxID_ANY, wxT("Ver Historial"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer91->Add( btnHistorial, 0, wxALL, 5 );
	
	
	bSizer88->Add( bSizer91, 1, wxALIGN_BOTTOM, 5 );
	
	wxBoxSizer* bSizer90;
	bSizer90 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer90->Add( btnVolver, 1, wxALL|wxEXPAND, 5 );
	
	
	bSizer88->Add( bSizer90, 0, wxALIGN_BOTTOM, 5 );
	
	
	bSizer86->Add( bSizer88, 1, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer86 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	btnGuardar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoPago::OnBotonGuardar ), NULL, this );
	btnHistorial->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoPago::OnBotonHistorial ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoPago::OnBotonVolver ), NULL, this );
}

VentanaNuevoPago::~VentanaNuevoPago()
{
	// Disconnect Events
	btnGuardar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoPago::OnBotonGuardar ), NULL, this );
	btnHistorial->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoPago::OnBotonHistorial ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaNuevoPago::OnBotonVolver ), NULL, this );
	
}

VentanaHistorialPagos::VentanaHistorialPagos( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer92;
	bSizer92 = new wxBoxSizer( wxVERTICAL );
	
	gridHistorial = new wxGrid( this, wxID_ANY, wxDefaultPosition, wxDefaultSize, 0 );
	
	// Grid
	gridHistorial->CreateGrid( 5, 5 );
	gridHistorial->EnableEditing( true );
	gridHistorial->EnableGridLines( true );
	gridHistorial->EnableDragGridSize( false );
	gridHistorial->SetMargins( 0, 0 );
	
	// Columns
	gridHistorial->EnableDragColMove( false );
	gridHistorial->EnableDragColSize( true );
	gridHistorial->SetColLabelSize( 30 );
	gridHistorial->SetColLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Rows
	gridHistorial->EnableDragRowSize( true );
	gridHistorial->SetRowLabelSize( 80 );
	gridHistorial->SetRowLabelAlignment( wxALIGN_CENTRE, wxALIGN_CENTRE );
	
	// Label Appearance
	
	// Cell Defaults
	gridHistorial->SetDefaultCellAlignment( wxALIGN_LEFT, wxALIGN_TOP );
	bSizer92->Add( gridHistorial, 1, wxALL|wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer92 );
	this->Layout();
	
	this->Centre( wxBOTH );
}

VentanaHistorialPagos::~VentanaHistorialPagos()
{
}

VentanaForo::VentanaForo( wxWindow* parent, wxWindowID id, const wxString& title, const wxPoint& pos, const wxSize& size, long style ) : wxFrame( parent, id, title, pos, size, style )
{
	this->SetSizeHints( wxDefaultSize, wxDefaultSize );
	
	wxBoxSizer* bSizer93;
	bSizer93 = new wxBoxSizer( wxVERTICAL );
	
	wxBoxSizer* bSizer98;
	bSizer98 = new wxBoxSizer( wxVERTICAL );
	
	comboCursos = new wxComboBox( this, wxID_ANY, wxT("Curso"), wxDefaultPosition, wxDefaultSize, 0, NULL, 0 ); 
	bSizer98->Add( comboCursos, 0, wxALL, 5 );
	
	
	bSizer93->Add( bSizer98, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer94;
	bSizer94 = new wxBoxSizer( wxVERTICAL );
	
	txtAreaMensajes = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, wxTE_MULTILINE|wxTE_READONLY );
	bSizer94->Add( txtAreaMensajes, 1, wxALL|wxEXPAND, 5 );
	
	
	bSizer93->Add( bSizer94, 1, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer95;
	bSizer95 = new wxBoxSizer( wxHORIZONTAL );
	
	wxBoxSizer* bSizer96;
	bSizer96 = new wxBoxSizer( wxHORIZONTAL );
	
	txtEnviar = new wxTextCtrl( this, wxID_ANY, wxEmptyString, wxDefaultPosition, wxDefaultSize, 0 );
	bSizer96->Add( txtEnviar, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	btnEnviar = new wxButton( this, wxID_ANY, wxT("Enviar"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer96->Add( btnEnviar, 0, wxALL|wxALIGN_CENTER_VERTICAL, 5 );
	
	
	bSizer95->Add( bSizer96, 0, wxEXPAND, 5 );
	
	wxBoxSizer* bSizer97;
	bSizer97 = new wxBoxSizer( wxVERTICAL );
	
	btnVolver = new wxButton( this, wxID_ANY, wxT("Volver"), wxDefaultPosition, wxDefaultSize, 0 );
	bSizer97->Add( btnVolver, 0, wxALL|wxALIGN_RIGHT, 5 );
	
	
	bSizer95->Add( bSizer97, 1, 0, 5 );
	
	
	bSizer93->Add( bSizer95, 0, wxEXPAND, 5 );
	
	
	this->SetSizer( bSizer93 );
	this->Layout();
	
	this->Centre( wxBOTH );
	
	// Connect Events
	comboCursos->Connect( wxEVT_COMMAND_COMBOBOX_SELECTED, wxCommandEventHandler( VentanaForo::OnChoiceCambioCurso ), NULL, this );
	btnEnviar->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaForo::OnBotonEnviar ), NULL, this );
	btnVolver->Connect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaForo::OnBotonVolver ), NULL, this );
}

VentanaForo::~VentanaForo()
{
	// Disconnect Events
	comboCursos->Disconnect( wxEVT_COMMAND_COMBOBOX_SELECTED, wxCommandEventHandler( VentanaForo::OnChoiceCambioCurso ), NULL, this );
	btnEnviar->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaForo::OnBotonEnviar ), NULL, this );
	btnVolver->Disconnect( wxEVT_COMMAND_BUTTON_CLICKED, wxCommandEventHandler( VentanaForo::OnBotonVolver ), NULL, this );
	
}
