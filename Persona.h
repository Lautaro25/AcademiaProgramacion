#ifndef PERSONA_H
#define PERSONA_H
#include <cstring>

class Persona {
protected:
	int id;
	char nombre[50];
	int dni;
	char email[50];
	char password[20];
	int rol; //1: Administrador, 2: Profesor, 3: Alumno
	bool activo;
	
public:
	Persona() {
		id = 0;
		dni = 0;
		activo = true;
		strcpy(nombre, "");
		strcpy(email, "");
		strcpy(password, "");
	}
	
	
	void setId(int nuevoId) { id = nuevoId; }
	int getId() const { return id; }
	
	void setNombre(const char* n) { 
		strncpy(nombre, n, 49); 
		nombre[49] = '\0'; 
	}
	const char* getNombre() const { return nombre; }
	
	void setEmail(const char* n) { strncpy(email, n, 49); }
	const char* getEmail() const { return email; }
	
	void setPassword(const char* p) { strncpy(password, p, 19); }
	const char* getPassword() const { return password; }
	
	int getDni() const { return dni; }
	void setDni(int d) { dni = d; }
	
	int getRol() const { return rol; }
	void setRol(int d) { rol = d; }
	
	bool estaActivo() const { return activo; }
	void setActivo(bool a) { activo = a; }
};

#endif

