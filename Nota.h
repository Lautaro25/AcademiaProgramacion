#ifndef NOTA_H
#define NOTA_H

class Nota {
private:
	int idNota;
	int idAlumno;
	int idCurso;
	float calificacion;
	
public:
	Nota() { idNota = 0; idAlumno = 0; idCurso = 0; calificacion = 0.0; }
	
	void setIdNota(int id) { idNota = id; }
	int getIdNota() const { return idNota; }
	
	void setIdAlumno(int idA) { idAlumno = idA; }
	int getIdAlumno() const { return idAlumno; }
	
	void setIdCurso(int idC) { idCurso = idC; }
	int getIdCurso() const { return idCurso; }
	
	void setCalificacion(float nota) { calificacion = nota; }
	float getCalificacion() const { return calificacion; }
};

#endif
