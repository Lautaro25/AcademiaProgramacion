#ifndef LENGUAJE_H
#define LENGUAJE_H
class Lenguaje {
private:
	int id;
	char nombre[30];
	bool activo;
	
public:
	Lenguaje() {
		id = 0;
		activo = true;
		strcpy(nombre, "");
	}
	
	void setId(int nuevoId) { id = nuevoId; }
	int getId() const { return id; }
	
	void setNombre(const char* n) {
		strncpy(nombre, n, 29);
		nombre[29] = '\0';
	}
	
	const char* getNombre() const { return nombre; }
	
	void setActivo(bool a) { activo = a; }
	bool getActivo() const { return activo; }
};
#endif
