#ifndef CURSO_H
#define CURSO_H

#include <cstring>
#include "ProfesorLenguaje.h"
using namespace std;

class Curso {
private:
	int idCurso;
	ProfesorLenguaje profesorLenguaje;
	int cupo;
	char dias[30];
	char horario[20];
	bool activo;
	
public:
	Curso() {
		idCurso = 0;
		cupo = 0;
		strcpy(dias, "");
		strcpy(horario, "");
		activo = true;
	}
	
	void setIdCurso(int id) { idCurso = id; }
	int getIdCurso() const { return idCurso; }
	
	void setProfesorLenguaje(ProfesorLenguaje pl) { profesorLenguaje = pl; }
	ProfesorLenguaje getProfesorLenguaje() const { return profesorLenguaje; }
	
	void setCupo(int c) { cupo = c; }
	int getCupo() const { return cupo; }
	
	void setDias(const char* d) { strncpy(dias, d, 29); }
	string getDias() const { return dias; }
	
	void setHorario(const char* h) { strncpy(horario, h, 19); }
	string getHorario() const { return horario; }
	
	void setActivo(bool a) { activo = a; }
	bool getActivo() const { return activo; }
	
	
	
	
	
	
	
	
};

#endif
