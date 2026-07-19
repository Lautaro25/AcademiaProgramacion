#ifndef ALUMNO_H
#define ALUMNO_H
#include "Persona.h"

class Alumno : public Persona {
private:
	int idCurso;
public:
	Alumno() : Persona() {
		idCurso = 0;
	}
	
	int getIdCurso() const { return idCurso; }
	void setIdCurso(int id) { idCurso = id; }

};
#endif
