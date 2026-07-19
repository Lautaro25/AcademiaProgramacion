#ifndef GESTIONPROFESORLENGUAJE_H
#define GESTIONPROFESORLENGUAJE_H

#include <fstream>
#include <vector>
#include "ProfesorLenguaje.h"
using namespace std;

class GestionProfesorLenguaje {
public:	
	bool guardar(ProfesorLenguaje& pl)
	{
		pl.setIdRelacion(generarId()); 
		
		ofstream archivo("profesoresLenguajes.dat", ios::binary | ios::app);
		if (!archivo) return false;
		
		archivo.write(reinterpret_cast<const char*>(&pl), sizeof(ProfesorLenguaje));
		archivo.close();
		
		return true;
	}
	
	int generarId()
	{
		ifstream archivo("profesoresLenguajes.dat", ios::binary);
		ProfesorLenguaje pl;
		int ultimoId = 0;
		
		while (archivo.read(reinterpret_cast<char*>(&pl), sizeof(ProfesorLenguaje)))
		{
			ultimoId = pl.getIdRelacion();
		}
		
		archivo.close();
		return ultimoId + 1;
	}
	
	
	std::vector<ProfesorLenguaje> obtenerActivos() {
		std::vector<ProfesorLenguaje> lista;
		std::ifstream archivo("profesoresLenguajes.dat", std::ios::binary);
		if (!archivo) return lista;
		
		ProfesorLenguaje aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(ProfesorLenguaje))) {
			if (aux.getActivo()) {
				lista.push_back(aux);
			}
		}
		archivo.close();
		return lista;
	}
	
	ProfesorLenguaje buscarRelacion(int idProf, int idLeng)
	{
		ProfesorLenguaje pl;
		ifstream archivo("profesoresLenguajes.dat", ios::binary);
		
		if (!archivo) {
			pl.setIdProfesor(0);
			return pl;
		}
		
		while (archivo.read(reinterpret_cast<char*>(&pl), sizeof(ProfesorLenguaje)))
		{
			if (pl.getIdProfesor() == idProf &&
				pl.getIdLenguaje() == idLeng &&
				pl.getActivo())
			{
				return pl;
			}
		}
		
		pl.setIdProfesor(0); 
		return pl;
	}
	
	std::vector<ProfesorLenguaje> obtenerRelaciones() {
		std::vector<ProfesorLenguaje> lista;
		std::ifstream archivo("profesorLenguajes.dat", std::ios::binary);
		if (!archivo) return lista;
		
		ProfesorLenguaje aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(ProfesorLenguaje))) {
			if (aux.getActivo()) {
				lista.push_back(aux);
			}
		}
		archivo.close();
		return lista;
	}
	
	bool eliminarRelacion(int idProf, int idLeng)
	{
		fstream archivo("profesoresLenguajes.dat", ios::in | ios::out | ios::binary);
		if (!archivo) return false;
		
		ProfesorLenguaje pl;
		
		while (archivo.read(reinterpret_cast<char*>(&pl), sizeof(ProfesorLenguaje)))
		{
			if (pl.getIdProfesor() == idProf &&
				pl.getIdLenguaje() == idLeng &&
				pl.getActivo())
			{
				pl.setActivo(false);
				
				archivo.seekp(-static_cast<int>(sizeof(ProfesorLenguaje)), ios::cur);
				archivo.write(reinterpret_cast<char*>(&pl), sizeof(ProfesorLenguaje));
				archivo.close();
				return true;
			}
		}
		
		archivo.close();
		return false;
	}
	
	ProfesorLenguaje buscarPorId(int idBuscado)
	{
		ProfesorLenguaje pl;
		ifstream archivo("profesoresLenguajes.dat", ios::binary);
		
		if (!archivo) {
			pl.setIdRelacion(0); 
			return pl;
		}
		
		while (archivo.read(reinterpret_cast<char*>(&pl), sizeof(ProfesorLenguaje)))
		{
			if (pl.getIdRelacion() == idBuscado && pl.getActivo())
			{
				archivo.close();
				return pl;
			}
		}
		
		archivo.close();
		pl.setIdRelacion(0);
		return pl;
	}
};

#endif
