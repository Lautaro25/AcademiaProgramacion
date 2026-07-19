#ifndef GESTIONADMINISTRADOR_H
#define GESTIONADMINISTRADOR_H
#include <fstream>
#include "Administrador.h"
using namespace std;

class GestionAdministrador {
public:

bool cambiarPassword(const std::string& actual, const std::string& nueva)
{
	fstream archivo("usuarios.dat", ios::in | ios::out | ios::binary);
	if (!archivo) return false;
	
	Administrador admin;
	
	if (!archivo.read(reinterpret_cast<char*>(&admin), sizeof(Administrador)))
	{
		archivo.close();
		return false;
	}
	
	if (admin.getPassword() != actual)
	{
		archivo.close();
		return false; // contraseña incorrecta
	}
	
	admin.setPassword(nueva.c_str());
	
	archivo.seekp(0, std::ios::beg);
	archivo.write(reinterpret_cast<const char*>(&admin), sizeof(Administrador));
	
	archivo.close();
	return true;
}
};
#endif
