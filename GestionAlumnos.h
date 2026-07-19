#ifndef GESTIONUSUARIOS_H
#define GESTIONUSUARIOS_H
#include <fstream>
#include <vector>
#include "Administrador.h"
#include <fstream>
#include <vector>
#include "Alumno.h"
using namespace std;

class GestionAlumnos {
public:
	
	bool guardarAlumno(Alumno& alu) {
		std::ofstream archivo("alumnos.dat", std::ios::binary | std::ios::app);
		if (!archivo) return false;
		archivo.write(reinterpret_cast<char*>(&alu), sizeof(Alumno));
		archivo.close();
		return true;
	}
	
	
	bool bajaLogica(int id) {
		std::fstream archivo("alumnos.dat", std::ios::binary | std::ios::in | std::ios::out);
		if (!archivo) return false;
		
		Alumno aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Alumno))) {
			if (aux.getId() == id) {
				aux.setActivo(false); // Cambiamos el estado [cite: 73]
				// Retrocedemos el puntero para sobrescribir el registro exacto
				archivo.seekp((int)archivo.tellg() - sizeof(Alumno));
				archivo.write(reinterpret_cast<char*>(&aux), sizeof(Alumno));
				archivo.close();
				return true;
			}
		}
		archivo.close();
		return false;
	}
	
	
	bool modificarAlumno(Alumno& aluModificado) {
		std::fstream archivo("alumnos.dat", std::ios::binary | std::ios::in | std::ios::out);
		if (!archivo) return false;
		
		Alumno aux;
		
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Alumno))) {
			
			if (aux.getId() == aluModificado.getId()) {
				
				
				aluModificado.setActivo(aux.estaActivo());
				
				archivo.seekp((int)archivo.tellg() - sizeof(Alumno));
				
				archivo.write(reinterpret_cast<char*>(&aluModificado), sizeof(Alumno));
				
				archivo.close();
				return true;
			}
		}
		
		archivo.close();
		return false;
	}
	
	//Carga de ID automatico
	int obtenerProximoId() {
		FILE* p = fopen("alumnos.dat", "rb");
		if (!p) return 1; 
		
		Alumno alum;
		int ultimoId = 0;
		
		while (fread(&alum, sizeof(Alumno), 1, p) == 1) {
			ultimoId = alum.getId();
		}
		
		fclose(p);
		return ultimoId + 1;
	}
	
	Alumno buscarPorId(int id) {
		
		std::vector<Alumno> lista = obtenerAlumnosActivos();
		
		for (const auto& alu : lista) {
			if (alu.getId() == id) {
				return alu;
			}
		}
		
		return Alumno(); 
	}
	
	Alumno buscarPorDni(int dni)
	{
		Alumno alu;
		ifstream archivo("alumnos.dat", ios::binary);
		
		if (!archivo) return alu;
		
		while (archivo.read(reinterpret_cast<char*>(&alu), sizeof(Alumno))) {
			if (alu.getDni() == dni && alu.estaActivo()) {
				archivo.close();
				return alu;
			}
		}
		
		archivo.close();
		
		
		alu.setDni(0);
		return alu;
	}
	
	
	vector<Alumno> obtenerAlumnosActivos() {
		vector<Alumno> lista;
		ifstream archivo("alumnos.dat", ios::binary);
		if (!archivo) return lista;
		
		Alumno aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Alumno))) {
			if (aux.estaActivo()) { 
				lista.push_back(aux);
			}
		}
		archivo.close();
		return lista;
	}
	
	Alumno autenticar(int dniIngresado, const string& passwordIngresada) {
		ifstream archivo("alumnos.dat", ios::binary);
		Alumno a;
		if (!archivo) return a;
		
		while (archivo.read(reinterpret_cast<char*>(&a), sizeof(Alumno))) {
			if (a.estaActivo() && a.getDni() == dniIngresado) {
				if (string(a.getPassword()) == passwordIngresada) {
					archivo.close();
					return a;
				}
			}
		}
		archivo.close();
		Alumno vacio;
		return vacio;
	}
	
	bool cambiarPassword(int idUsuario, const string& actual, const string& nueva) {
		fstream archivo("alumnos.dat", ios::in | ios::out | ios::binary);
		if (!archivo) return false;
		
		Alumno p;
		while (archivo.read(reinterpret_cast<char*>(&p), sizeof(Alumno))) {
			if (p.getId() == idUsuario) {
				// Verificamos si puso bien su contraseña vieja
				if (string(p.getPassword()) == actual) {
					// Actualizamos la clave
					p.setPassword(nueva.c_str());
					
					// Retrocedemos el puntero exacto un "sizeof"
					archivo.seekp(-static_cast<int>(sizeof(Alumno)), ios::cur);
					archivo.write(reinterpret_cast<char*>(&p), sizeof(Alumno));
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
