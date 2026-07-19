#ifndef M_VENTANAHISTORIALPAGOS_H
#define M_VENTANAHISTORIALPAGOS_H
#include "wxfb_project.h"

class m_VentanaHistorialPagos : public VentanaHistorialPagos {
	
private:
	int idAlumnoLogueado;
	void ActualizarGrilla();
protected:
	
public:
	m_VentanaHistorialPagos(wxWindow *parent, int idAlumno);
	~m_VentanaHistorialPagos();
};

#endif

