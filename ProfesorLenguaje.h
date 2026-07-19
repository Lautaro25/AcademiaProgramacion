#ifndef PROFESORLENGUAJE_H
#define PROFESORLENGUAJE_H
class ProfesorLenguaje {
private:
	int idRelacion;
	int idProfesor;
	int idLenguaje;
	bool activo;
	
public:
	ProfesorLenguaje() {
		idRelacion = 0;
		idProfesor = 0;
		idLenguaje = 0;
		activo = true;
	}
	
	void setIdRelacion(int idP) { idRelacion = idP; }
	int getIdRelacion() const { return idRelacion; }
	
	void setIdProfesor(int idP) { idProfesor = idP; }
	int getIdProfesor() const { return idProfesor; }
	
	void setIdLenguaje(int idL) { idLenguaje = idL; }
	int getIdLenguaje() const { return idLenguaje; }
	
	void setActivo(bool a) { activo = a; }
	bool getActivo() const { return activo; }
};
#endif
