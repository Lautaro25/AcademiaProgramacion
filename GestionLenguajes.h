#ifndef GESTIONLENGUAJES_H
#define GESTIONLENGUAJES_H

#include <fstream>
#include <vector>
#include "Lenguaje.h"
#include <algorithm>
using namespace std;

class GestionLenguajes {
public:
	
	bool guardarLenguaje(Lenguaje& len) {
		std::ofstream archivo("lenguajes.dat", std::ios::binary | std::ios::app);
		if (!archivo) return false;
		archivo.write(reinterpret_cast<char*>(&len), sizeof(Lenguaje));
		archivo.close();
		return true;
	}
	
	
	bool bajaLogica(int id) {
		std::fstream archivo("lenguajes.dat", std::ios::binary | std::ios::in | std::ios::out);
		if (!archivo) return false;
		
		Lenguaje aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Lenguaje))) {
			if (aux.getId() == id) {
				aux.setActivo(false); 
				
				archivo.seekp((int)archivo.tellg() - sizeof(Lenguaje));
				archivo.write(reinterpret_cast<char*>(&aux), sizeof(Lenguaje));
				archivo.close();
				return true;
			}
		}
		archivo.close();
		return false;
	}
	
	//Carga de ID automatico
	int obtenerProximoId() {
		FILE* p = fopen("lenguajes.dat", "rb");
		if (!p) return 1; 
		
		Lenguaje leng;
		int ultimoId = 0;
		
		while (fread(&leng, sizeof(Lenguaje), 1, p) == 1) {
			ultimoId = leng.getId();
		}
		
		fclose(p);
		return ultimoId + 1;
	}
	
	Lenguaje buscarPorId(int id) {
		
		std::vector<Lenguaje> lista = obtenerActivos();
		
		for (const auto& lang : lista) {
			if (lang.getId() == id) {
				return lang;
			}
		}
		
		return Lenguaje(); 
	}
	
	Lenguaje buscarPorLenguaje(string nombre)
	{
		ifstream archivo("lenguajes.dat", ios::binary);
		Lenguaje aux;
		
		
		transform(nombre.begin(), nombre.end(), nombre.begin(), ::tolower);
		
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Lenguaje)))
		{
			string nombreArchivo = aux.getNombre();
			
			
			transform(nombreArchivo.begin(), nombreArchivo.end(), nombreArchivo.begin(), ::tolower);
			
			if (nombreArchivo == nombre && aux.getActivo())
			{
				return aux;
			}
		}
		
		return Lenguaje(); 
	}
	
	
	std::vector<Lenguaje> obtenerActivos() {
		std::vector<Lenguaje> lista;
		std::ifstream archivo("lenguajes.dat", std::ios::binary);
		if (!archivo) return lista;
		
		Lenguaje aux;
		while (archivo.read(reinterpret_cast<char*>(&aux), sizeof(Lenguaje))) {
			if (aux.getActivo()) {
				lista.push_back(aux);
			}
		}
		archivo.close();
		return lista;
	}
};

#endif
