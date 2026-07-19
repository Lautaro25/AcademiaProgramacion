#ifndef GESTIONCURSOS_H
#define GESTIONCURSOS_H

#include <fstream>
#include <vector>
#include "Curso.h"
#include "ProfesorLenguaje.h"

#include <cstring>
using namespace std;

class GestionCursos {
public:
	
	int generarId()
	{
		ifstream archivo("cursos.dat", ios::binary);
		Curso c;
		int ultimoId = 0;
		
		while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso)))
			ultimoId = c.getIdCurso();
		
		archivo.close();
		return ultimoId + 1;
	}
	
	bool guardar(Curso& c)
	{
		c.setIdCurso(generarId());
		
		ofstream archivo("cursos.dat", ios::binary | ios::app);
		if (!archivo) return false;
		
		archivo.write(reinterpret_cast<char*>(&c), sizeof(Curso));
		archivo.close();
		return true;
	}
	
	vector<Curso> obtenerActivos()
	{
		vector<Curso> lista;
		ifstream archivo("cursos.dat", ios::binary);
		Curso c;
		
		while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso)))
		{
			if (c.getActivo())
				lista.push_back(c);
		}
		
		archivo.close();
		return lista;
	}
	
	bool eliminar(int idCurso)
	{
		fstream archivo("cursos.dat", ios::in | ios::out | ios::binary);
		if (!archivo) return false;
		
		Curso c;
		
		while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso)))
		{
			if (c.getIdCurso() == idCurso && c.getActivo())
			{
				c.setActivo(false);
				archivo.seekp(-static_cast<int>(sizeof(Curso)), ios::cur);
				archivo.write(reinterpret_cast<char*>(&c), sizeof(Curso));
				archivo.close();
				return true;
			}
		}
		
		archivo.close();
		return false;
	}
	
	bool modificar(const Curso& cursoModificado)
	{
		fstream archivo("cursos.dat", ios::in | ios::out | ios::binary);
		if (!archivo) return false;
		
		Curso c;
		
		while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso)))
		{
			if (c.getIdCurso() == cursoModificado.getIdCurso())
			{
				archivo.seekp(-static_cast<int>(sizeof(Curso)), ios::cur);
				archivo.write(reinterpret_cast<const char*>(&cursoModificado), sizeof(Curso));
				archivo.close();
				return true;
			}
		}
		
		archivo.close();
		return false;
	}
	
	bool existeCurso(int idRelacion, const string& dia, const string& horario)
	{
		ifstream archivo("cursos.dat", ios::binary);
		if (!archivo) return false;
		
		Curso c;
		
		while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso)))
		{
			if (c.getActivo() &&
				c.getProfesorLenguaje().getIdRelacion() == idRelacion &&
				c.getDias() == dia &&
				c.getHorario() == horario)
			{
				archivo.close();
				return true;
			}
		}
		
		archivo.close();
		return false;
	}
	
	bool esProfesorEnUso(int idProfesor)
	{
		ifstream archivo("cursos.dat", ios::binary);
		if (!archivo) return false;
		
		Curso c;
		while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso)))
		{
			// Accedemos mediante la instancia que corregimos antes
			if (c.getActivo() && c.getProfesorLenguaje().getIdProfesor() == idProfesor)
			{
				archivo.close();
				return true; 
			}
		}
		archivo.close();
		return false;
	}
	
	bool esRelacionEnUso(int idRelacion)
	{
		ifstream archivo("cursos.dat", ios::binary);
		if (!archivo) return false;
		
		Curso c;
		while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso)))
		{
			if (c.getActivo() && c.getProfesorLenguaje().getIdRelacion() == idRelacion)
			{
				archivo.close();
				return true;
			}
		}
		archivo.close();
		return false;
	}
};

#endif
