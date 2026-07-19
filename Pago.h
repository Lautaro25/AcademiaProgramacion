#ifndef PAGO_H
#define PAGO_H

#include <cstring>
#include <string>

using namespace std;

class Pago {
private:
	int idPago;
	int idAlumno;
	float monto;
	int anioAcademico;      // Para validar si ya pagó el año actual
	char fechaRegistro[15]; // Ej: "19/07/2026"
	bool activo;
	
public:
	Pago() {
		activo = true;
	}
	
	// Setters
	void setIdPago(int id) { idPago = id; }
	void setIdAlumno(int idA) { idAlumno = idA; }
	void setMonto(float m) { monto = m; }
	void setAnioAcademico(int anio) { anioAcademico = anio; }
	void setFechaRegistro(string fecha) { strcpy(fechaRegistro, fecha.c_str()); }
	void setActivo(bool a) { activo = a; }
	
	// Getters
	int getIdPago() const { return idPago; }
	int getIdAlumno() const { return idAlumno; }
	float getMonto() const { return monto; }
	int getAnioAcademico() const { return anioAcademico; }
	string getFechaRegistro() const { return fechaRegistro; }
	bool getActivo() const { return activo; }
};

#endif
