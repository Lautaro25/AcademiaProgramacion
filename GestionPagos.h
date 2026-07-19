#ifndef GESTIONPAGOS_H
#define GESTIONPAGOS_H

#include "Pago.h"
#include <fstream>

using namespace std;

class GestionPagos {
private:
	int generarNuevoId() {
		ifstream archivo("pagos.dat", ios::binary);
		if (!archivo) return 1;
		
		archivo.seekg(0, ios::end);
		int cantidad = archivo.tellg() / sizeof(Pago);
		archivo.close();
		return cantidad + 1;
	}
	
public:
		// 1. Guardar el pago que haga el administrador
		bool registrarPago(int idAlumno, float monto, int anioAcademico, string fecha) {
			Pago p;
			p.setIdPago(generarNuevoId());
			p.setIdAlumno(idAlumno);
			p.setMonto(monto);
			p.setAnioAcademico(anioAcademico);
			p.setFechaRegistro(fecha);
			p.setActivo(true);
			
			ofstream archivo("pagos.dat", ios::binary | ios::app);
			if (!archivo) return false;
			
			archivo.write(reinterpret_cast<char*>(&p), sizeof(Pago));
			archivo.close();
			return true;
		}
		
		// 2. La función estrella: verifica si pagó la matrícula del año actual
		bool verificarPagoMatricula(int idAlumno, int anio) {
			ifstream archivo("pagos.dat", ios::binary);
			if (!archivo) return false; // Si no hay archivo, nadie pagó nada
			
			Pago p;
			while (archivo.read(reinterpret_cast<char*>(&p), sizeof(Pago))) {
				if (p.getIdAlumno() == idAlumno && p.getAnioAcademico() == anio && p.getActivo()) {
					archivo.close();
					return true; // ¡Encontró el pago!
				}
			}
			
			archivo.close();
			return false; // Terminó de leer y no lo encontró
		}
		
		vector<Pago> obtenerPagosPorAlumno(int idAlumno) {
			vector<Pago> lista;
			ifstream archivo("pagos.dat", ios::binary);
			if (!archivo) return lista; // Si no hay archivo, devolvemos la lista vacía
			
			Pago p;
			while (archivo.read(reinterpret_cast<char*>(&p), sizeof(Pago))) {
				// Filtramos solo los pagos del alumno que nos pidieron
				if (p.getIdAlumno() == idAlumno && p.getActivo()) {
					lista.push_back(p);
				}
			}
			archivo.close();
			return lista;
		}
};

#endif
