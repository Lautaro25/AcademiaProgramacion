#ifndef CONFIGURACION_H
#define CONFIGURACION_H

class Configuracion {
private:
	bool inscripcionesAbiertas;
	
public:
	Configuracion() { 
		inscripcionesAbiertas = false; // Por defecto, arranca cerrado
	}
	
	void setInscripcionesAbiertas(bool estado) { inscripcionesAbiertas = estado; }
	bool getInscripcionesAbiertas() const { return inscripcionesAbiertas; }
};

#endif
