#ifndef GESTIONFORO_H
#define GESTIONFORO_H

#include <fstream>
#include <vector>
#include <string>
#include "Mensaje.h"
#include "GestionAlumnos.h"
#include "GestionProfesores.h"

using namespace std;

class GestionForo {
public:
	// 1. Guardar el mensaje en el archivo
	bool publicarMensaje(Mensaje m) {
		ofstream archivo("foro.dat", ios::binary | ios::app);
		if (!archivo) return false;
		archivo.write(reinterpret_cast<char*>(&m), sizeof(Mensaje));
		archivo.close();
		return true;
	}
	
	// 2. Traer solo los mensajes del curso seleccionado
	vector<Mensaje> obtenerMensajesPorCurso(int idCurso) {
		vector<Mensaje> lista;
		ifstream archivo("foro.dat", ios::binary);
		if (!archivo) return lista;
		
		Mensaje m;
		while(archivo.read(reinterpret_cast<char*>(&m), sizeof(Mensaje))) {
			if(m.getIdCurso() == idCurso) {
				lista.push_back(m);
			}
		}
		archivo.close();
		return lista;
	}
	
	// 3. Obtener el nombre para mostrar en el ListBox
	string obtenerNombreEmisor(int id, bool esProfesor) {
		if (esProfesor) {
			GestionProfesores gProf;
			Profesor p = gProf.buscarPorId(id);
			return p.getNombre();
		} else {
			GestionAlumnos gAlu;
			Alumno a = gAlu.buscarPorId(id);
			return a.getNombre();
		}
	}
};

#endif
