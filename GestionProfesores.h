#ifndef GESTIONPROFESORES_H
#define GESTIONPROFESORES_H
#include <fstream>
#include <vector>
#include "Profesor.h"
using namespace std;

class GestionProfesores {
public:
	
	bool guardarProfesor(Profesor& prof) {
		std::ofstream archivo("profesores.dat", std::ios::binary | std::ios::app);
		if (!archivo) return false;
		archivo.write(reinterpret_cast<char*>(&prof), sizeof(Profesor));
		archivo.close();
		return true;
	}
	
	
	bool bajaLogica(int id) {
		std::fstream archivo("profesores.dat", std::ios::binary | std::ios::in | std::ios::out);
		if (!archivo) return false;
		
		Profesor aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Profesor))) {
			if (aux.getId() == id) {
				aux.setActivo(false); // Cambiamos el estado [cite: 73]
				// Retrocedemos el puntero para sobrescribir el registro exacto
				archivo.seekp((int)archivo.tellg() - sizeof(Profesor));
				archivo.write(reinterpret_cast<char*>(&aux), sizeof(Profesor));
				archivo.close();
				return true;
			}
		}
		archivo.close();
		return false;
	}
	

	bool modificarProfesor(Profesor& profModificado) {
		std::fstream archivo("profesores.dat", std::ios::binary | std::ios::in | std::ios::out);
		if (!archivo) return false;
		
		Profesor aux;
		
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Profesor))) {
			
			if (aux.getId() == profModificado.getId()) {
				
				
				profModificado.setActivo(aux.estaActivo());
				archivo.seekp((int)archivo.tellg() - sizeof(Profesor));
				archivo.write(reinterpret_cast<char*>(&profModificado), sizeof(Profesor));
				
				archivo.close();
				return true;
			}
		}
		
		archivo.close();
		return false;
	}
	
	//Carga de ID automatico
	int obtenerProximoId() {
		FILE* p = fopen("profesores.dat", "rb");
		if (!p) return 1; 
		
		Profesor prof;
		int ultimoId = 0;
		
		while (fread(&prof, sizeof(Profesor), 1, p) == 1) {
			ultimoId = prof.getId();
		}
		
		fclose(p);
		return ultimoId + 1;
	}
	
	Profesor buscarPorId(int id) {
		
		std::vector<Profesor> lista = obtenerProfesoresActivos();
		
		for (const auto& prof : lista) {
			if (prof.getId() == id) {
				return prof;
			}
		}
		
		return Profesor(); 
	}
	
	Profesor buscarPorDni(int dni)
	{
		Profesor prof;
		ifstream archivo("profesores.dat", ios::binary);
		
		if (!archivo) return prof;
		
		while (archivo.read(reinterpret_cast<char*>(&prof), sizeof(Profesor))) {
			if (prof.getDni() == dni && prof.estaActivo()) {
				archivo.close();
				return prof;
			}
		}
		
		archivo.close();
		
		
		prof.setDni(0);
		return prof;
	}
	
	
	vector<Profesor> obtenerProfesoresActivos() {
		vector<Profesor> lista;
		ifstream archivo("profesores.dat", ios::binary);
		if (!archivo) return lista;
		
		Profesor aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Profesor))) {
			if (aux.estaActivo()) {
				lista.push_back(aux);
			}
		}
		archivo.close();
		return lista;
	}
	
	Profesor autenticar(int dniIngresado, const string& passwordIngresada) {
		ifstream archivo("profesores.dat", ios::binary);
		Profesor p;
		if (!archivo) return p; // Devuelve objeto vacío (con DNI 0) si no hay archivo
		
		while (archivo.read(reinterpret_cast<char*>(&p), sizeof(Profesor))) {
			if (p.estaActivo() && p.getDni() == dniIngresado) {
				if (string(p.getPassword()) == passwordIngresada) {
					archivo.close();
					return p; // Credenciales correctas, devuelve el Profesor completo
				}
			}
		}
		archivo.close();
		Profesor vacio; // Si no coincide, asegura devolver ID=0 y DNI=0
		return vacio;
	}
	
	bool cambiarPassword(int idUsuario, const string& actual, const string& nueva) {
		fstream archivo("profesores.dat", ios::in | ios::out | ios::binary);
		if (!archivo) return false;
		
		Profesor p;
		while (archivo.read(reinterpret_cast<char*>(&p), sizeof(Profesor))) {
			if (p.getId() == idUsuario) {
				// Verificamos si puso bien su contraseña vieja
				if (string(p.getPassword()) == actual) {
					// Actualizamos la clave
					p.setPassword(nueva.c_str());
					
					// Retrocedemos el puntero exacto un "sizeof"
					archivo.seekp(-static_cast<int>(sizeof(Profesor)), ios::cur);
					archivo.write(reinterpret_cast<char*>(&p), sizeof(Profesor));
					archivo.close();
					return true;
				} else {
					archivo.close();
					return false; // Le erró a la contraseña actual
				}
			}
		}
		archivo.close();
		return false;
	}
	
};


#endif
