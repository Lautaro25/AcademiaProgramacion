#ifndef INSCRIPCION_H
#define INSCRIPCION_H

#include <cstring>
using namespace std;

class Inscripcion {
private:
	int idInscripcion;
	int idAlumno;
	int idCurso;
	char fecha[11]; // Para guardar fechas onda "15/07/2026"
	bool activo;    // Por si el alumno se da de baja a mitad de año
	
public:
	Inscripcion() {
		idInscripcion = 0;
		idAlumno = 0;
		idCurso = 0;
		strcpy(fecha, "");
		activo = true;
	}
	
	// Setters y Getters para ID Inscripcion
	void setIdInscripcion(int id) { idInscripcion = id; }
	int getIdInscripcion() const { return idInscripcion; }
	
	// Setters y Getters para ID Alumno
	void setIdAlumno(int idA) { idAlumno = idA; }
	int getIdAlumno() const { return idAlumno; }
	
	// Setters y Getters para ID Curso
	void setIdCurso(int idC) { idCurso = idC; }
	int getIdCurso() const { return idCurso; }
	
	// Setters y Getters para Fecha
	void setFecha(const char* f) { strncpy(fecha, f, 10); }
	string getFecha() const { return fecha; }
	
	// Setters y Getters para Activo
	void setActivo(bool a) { activo = a; }
	bool getActivo() const { return activo; }
};

#endif
