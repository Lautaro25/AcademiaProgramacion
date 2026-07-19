#include "m_VentanaHistorialPagos.h"
#include "GestionPagos.h"
#include <string>

using namespace std;

// Recibimos el ID y lo guardamos
m_VentanaHistorialPagos::m_VentanaHistorialPagos(wxWindow *parent, int idAlumno) : VentanaHistorialPagos(parent) {
	this->idAlumnoLogueado = idAlumno;
	
	// Nombramos las columnas
	gridHistorial->SetColLabelValue(0, "ID Pago");
	gridHistorial->SetColLabelValue(1, "Monto ($)");
	gridHistorial->SetColLabelValue(2, "Año Lectivo");
	gridHistorial->SetColLabelValue(3, "Fecha Registro");
	
	// Ajustamos anchos si querés
	gridHistorial->SetColSize(1, 100); 
	gridHistorial->SetColSize(3, 120);
	
	// Llamamos a la función que llena los datos
	ActualizarGrilla();
}

m_VentanaHistorialPagos::~m_VentanaHistorialPagos() {}

void m_VentanaHistorialPagos::ActualizarGrilla() {
	GestionPagos gPagos;
	vector<Pago> lista = gPagos.obtenerPagosPorAlumno(this->idAlumnoLogueado);
	
	// Limpiamos la grilla si tenía algo viejo
	if (gridHistorial->GetNumberRows() > 0) {
		gridHistorial->DeleteRows(0, gridHistorial->GetNumberRows());
	}
	
	// Si la lista está vacía (no pagó nada), no hacemos nada más
	if (lista.empty()) return;
	
	// Agregamos tantas filas como pagos haya en el vector
	gridHistorial->AppendRows(lista.size());
	
	// Recorremos el vector y volcamos los datos en la grilla
	for (size_t i = 0; i < lista.size(); ++i) {
		gridHistorial->SetCellValue(i, 0, to_string(lista[i].getIdPago()));
		
		// Formateamos el float a 2 decimales
		wxString montoStr = wxString::Format("%.2f", lista[i].getMonto());
		gridHistorial->SetCellValue(i, 1, montoStr);
		
		gridHistorial->SetCellValue(i, 2, to_string(lista[i].getAnioAcademico()));
		gridHistorial->SetCellValue(i, 3, lista[i].getFechaRegistro());
	}
}
