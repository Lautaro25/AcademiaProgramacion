#include <wx/image.h>
#include "Application.h"
#include "m_VentanaPrincipal.h"
#include <fstream>
#include "Persona.h"
#include "Administrador.h"

IMPLEMENT_APP(Application)
	
	void inicializarArchivoUsuarios(){
		std::ifstream archivoLectura("usuarios.dat", std::ios::binary);
		
		// Si el archivo ya existe y tiene contenido, no hacer nada
		if (archivoLectura.good() && archivoLectura.peek() != EOF)
		{
			archivoLectura.close();
			return;
		}
		
		archivoLectura.close();
		
		// Crear admin solo si no existe archivo
		Administrador admin;
		admin.setDni(12345678);
		admin.setNombre("Admin General");
		admin.setPassword("admin123");
		admin.setActivo(true);
		
		std::ofstream archivo("usuarios.dat", std::ios::binary);
		
		if (archivo.is_open())
		{
			archivo.write(reinterpret_cast<const char*>(&admin), sizeof(Administrador));
			archivo.close();
		}
	}	
	bool Application::OnInit() {
		// LLAMADA CLAVE: Creamos el archivo antes de mostrar la ventana
		inicializarArchivoUsuarios(); 
		
		wxInitAllImageHandlers();
		m_VentanaPrincipal *win = new m_VentanaPrincipal(NULL);
		win->Show();
		return true;
	}
