#ifndef MENSAJE_H
#define MENSAJE_H
#include <cstring>

class Mensaje {
private:
	int idCurso;
	int idEmisor;       // El ID de quien escribe (Profesor o Alumno)
	bool esProfesor;    // Clave para saber dónde ir a buscar el nombre
	char texto[250];    // El contenido del mensaje
	char fecha[20];     // Formato "DD/MM HH:MM"
	
public:
	Mensaje() { 
		idCurso = 0; 
		idEmisor = 0; 
		esProfesor = false; 
		strcpy(texto, ""); 
		strcpy(fecha, ""); 
	}

	void setIdCurso(int id) { idCurso = id; }
	int getIdCurso() const { return idCurso; }
	
	void setIdEmisor(int id) { idEmisor = id; }
	int getIdEmisor() const { return idEmisor; }
	
	void setEsProfesor(bool p) { esProfesor = p; }
	bool getEsProfesor() const { return esProfesor; }
	
	void setTexto(const char* t) { strncpy(texto, t, 249); texto[249] = '\0'; }
	const char* getTexto() const { return texto; }
	
	void setFecha(const char* f) { strncpy(fecha, f, 19); fecha[19] = '\0'; }
	const char* getFecha() const { return fecha; }

};

#endif
