#ifndef GESTIONCONFIGURACION_H
#define GESTIONCONFIGURACION_H

#include "Configuracion.h"
#include <fstream>

using namespace std;

class GestionConfiguracion {
public:
	// 1. Preguntamos cómo está el interruptor
	bool estanInscripcionesAbiertas() {
		ifstream archivo("configuracion.dat", ios::binary);
		if (!archivo) return false; // Si el archivo no existe aún, está cerrado por seguridad
		
		Configuracion config;
		archivo.read(reinterpret_cast<char*>(&config), sizeof(Configuracion));
		archivo.close();
		
		return config.getInscripcionesAbiertas();
	}
	
	// 2. El Administrador cambia el estado del interruptor
	bool setEstadoInscripciones(bool estado) {
		Configuracion config;
		config.setInscripcionesAbiertas(estado);
		
		// ios::trunc borra el contenido anterior y deja solo esta nueva configuración
		ofstream archivo("configuracion.dat", ios::binary | ios::trunc); 
		if (!archivo) return false;
		
		archivo.write(reinterpret_cast<char*>(&config), sizeof(Configuracion));
		archivo.close();
		
		return true;
	}
};

#endif
