#ifndef GESTIONINSCRIPCIONES_H
#define GESTIONINSCRIPCIONES_H

#include "Inscripcion.h"
#include <fstream>
#include <iostream>

using namespace std;

class GestionInscripciones {
public:
	// 1. Genera un ID automático contando los registros
	int generarId() {
		ifstream archivo("inscripciones.dat", ios::binary | ios::ate);
		if (!archivo) return 1; // Si no existe el archivo, es el ID 1
		
		int bytes = archivo.tellg();
		int cantidad = bytes / sizeof(Inscripcion);
		archivo.close();
		return cantidad + 1;
	}
	
	// 2. Validación de negocio clave: ¿Ya está inscripto?
	bool yaEstaInscripto(int idAlumno, int idCurso) {
		ifstream archivo("inscripciones.dat", ios::binary);
		if (!archivo) return false;
		
		Inscripcion ins;
		while (archivo.read(reinterpret_cast<char*>(&ins), sizeof(Inscripcion))) {
			if (ins.getIdAlumno() == idAlumno && 
				ins.getIdCurso() == idCurso && 
				ins.getActivo()) {
				archivo.close();
				return true; // Encontramos que ya está anotado
			}
		}
		archivo.close();
		return false;
	}
	
	// 3. Guarda la inscripción en el archivo binario
	bool guardarInscripcion(int idAlumno, int idCurso, string fecha) {
		// Primero validamos para que no haya duplicados
		if (yaEstaInscripto(idAlumno, idCurso)) {
			return false; 
		}
		
		Inscripcion nueva;
		nueva.setIdInscripcion(generarId());
		nueva.setIdAlumno(idAlumno);
		nueva.setIdCurso(idCurso);
		nueva.setFecha(fecha.c_str());
		nueva.setActivo(true);
		
		ofstream archivo("inscripciones.dat", ios::binary | ios::app);
		if (!archivo) return false;
		
		archivo.write(reinterpret_cast<char*>(&nueva), sizeof(Inscripcion));
		archivo.close();
		return true;
	}
	
	// 4. Cuenta cuántos alumnos activos hay en un curso
	int contarInscriptosPorCurso(int idCurso) {
		ifstream archivo("inscripciones.dat", ios::binary);
		if (!archivo) return 0; // Si no hay archivo, hay 0 inscriptos
		
		Inscripcion ins;
		int contador = 0;
		
		while (archivo.read(reinterpret_cast<char*>(&ins), sizeof(Inscripcion))) {
			if (ins.getIdCurso() == idCurso && ins.getActivo()) {
				contador++;
			}
		}
		
		archivo.close();
		return contador;
	}
	
	// 5. Cuenta a cuántos cursos activos está inscripto un alumno
	int contarInscripcionesAlumno(int idAlumno) {
		ifstream archivo("inscripciones.dat", ios::binary);
		if (!archivo) return 0; // Si el archivo no existe, tiene 0 inscripciones
		
		Inscripcion ins;
		int contador = 0;
		
		while (archivo.read(reinterpret_cast<char*>(&ins), sizeof(Inscripcion))) {
			// Chequeamos que sea el alumno y que la inscripción no esté dada de baja
			if (ins.getIdAlumno() == idAlumno && ins.getActivo()) {
				contador++;
			}
		}
		
		archivo.close();
		return contador;
	}
	
	// 6. Da de baja una inscripción (Baja Lógica)
	bool darDeBaja(int idAlumno, int idCurso) {
		// Abrimos en modo lectura/escritura binaria
		fstream archivo("inscripciones.dat", ios::in | ios::out | ios::binary);
		if (!archivo) return false;
		
		Inscripcion ins;
		
		while (archivo.read(reinterpret_cast<char*>(&ins), sizeof(Inscripcion))) {
			// Buscamos la inscripción exacta y que esté activa
			if (ins.getIdAlumno() == idAlumno && ins.getIdCurso() == idCurso && ins.getActivo()) {
				
				// 1. Modificamos el objeto en memoria
				ins.setActivo(false);
				
				// 2. Retrocedemos el "cursor" del archivo un tamaño de Inscripcion exacto
				int posicionActual = archivo.tellg();
				archivo.seekp(posicionActual - sizeof(Inscripcion));
				
				// 3. Sobrescribimos el registro viejo con el nuevo modificado
				archivo.write(reinterpret_cast<char*>(&ins), sizeof(Inscripcion));
				
				archivo.close();
				return true; // Éxito
			}
		}
		
		archivo.close();
		return false; // No la encontró
	}
};

#endif
