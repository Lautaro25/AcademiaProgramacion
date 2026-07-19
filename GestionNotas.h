#ifndef GESTIONNOTAS_H
#define GESTIONNOTAS_H

#include "Nota.h"
#include <fstream>

using namespace std;

class GestionNotas {
private:
	int generarNuevoId() {
		ifstream archivo("notas.dat", ios::binary);
		if (!archivo) return 1;
		archivo.seekg(0, ios::end);
		int cantidad = archivo.tellg() / sizeof(Nota);
		archivo.close();
		return cantidad + 1;
	}
	
public:
		bool guardarNota(int idAlumno, int idCurso, float calificacion) {
			Nota n;
			n.setIdNota(generarNuevoId());
			n.setIdAlumno(idAlumno);
			n.setIdCurso(idCurso);
			n.setCalificacion(calificacion);
			
			ofstream archivo("notas.dat", ios::binary | ios::app);
			if (!archivo) return false;
			
			archivo.write(reinterpret_cast<char*>(&n), sizeof(Nota));
			archivo.close();
			return true;
		}
		
		float buscarNota(int idAlumno, int idCurso) {
			ifstream archivo("notas.dat", ios::binary);
			if (!archivo) return -1.0; // -1.0 significa que no tiene nota
			
			Nota n;
			while (archivo.read(reinterpret_cast<char*>(&n), sizeof(Nota))) {
				if (n.getIdAlumno() == idAlumno && n.getIdCurso() == idCurso) {
					archivo.close();
					return n.getCalificacion();
				}
			}
			archivo.close();
			return -1.0;
		}
		
		bool actualizarNota(int idAlumno, int idCurso, float nuevaNota) {
			fstream archivo("notas.dat", ios::binary | ios::in | ios::out);
			if (!archivo) return false;
			
			Nota n;
			while (archivo.read(reinterpret_cast<char*>(&n), sizeof(Nota))) {
				if (n.getIdAlumno() == idAlumno && n.getIdCurso() == idCurso) {
					n.setCalificacion(nuevaNota);
					archivo.seekp(-static_cast<int>(sizeof(Nota)), ios::cur);
					archivo.write(reinterpret_cast<char*>(&n), sizeof(Nota));
					archivo.close();
					return true;
				}
			}
			archivo.close();
			return false;
		}
};

#endif
