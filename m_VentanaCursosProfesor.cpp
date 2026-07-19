#include "m_VentanaCursosProfesor.h"
#include <fstream>
#include "Curso.h"
#include "GestionLenguajes.h"

using namespace std;

m_VentanaCursosProfesor::m_VentanaCursosProfesor(wxWindow *parent, int idProf) : VentanaCursosProfesor(parent) {
	// 1. Guardamos el ID del profesor
	this->idProfesorLogueado = idProf;
	
	// 2. Configuramos las columnas de la grilla (Ajustá los nombres a los tuyos)
	if (gridCursos->GetNumberCols() > 0) {
		gridCursos->SetColLabelValue(0, "ID Curso");
		gridCursos->SetColLabelValue(1, "Materia");
		gridCursos->SetColLabelValue(2, "Días");
		gridCursos->SetColLabelValue(3, "Horario");
		gridCursos->SetColLabelValue(4, "Cupos");
		// Ocultar etiquetas de filas (los números 1, 2, 3, 4 de la izquierda) si querés
		gridCursos->SetRowLabelSize(0); 
	}
	
	// 3. Llenamos los datos
	ActualizarGrilla();
}

m_VentanaCursosProfesor::~m_VentanaCursosProfesor() {}

void m_VentanaCursosProfesor::ActualizarGrilla() {
	// Vaciamos la grilla por si había datos viejos
	if (gridCursos->GetNumberRows() > 0) {
		gridCursos->DeleteRows(0, gridCursos->GetNumberRows());
	}
	
	ifstream archivo("cursos.dat", ios::binary);
	if (!archivo) return; 
	
	Curso c;
	int fila = 0;
	
	while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso))) {
		
		// Extraemos el objeto relacionador para facilitar la lectura
		ProfesorLenguaje profeLenguaje = c.getProfesorLenguaje();
		
		
		
		// Comparamos si el ID del profesor de este curso coincide con el logueado
		// (Ajustá "getIdProfesor()" al nombre exacto de tu método en ProfesorLenguaje)
		if (profeLenguaje.getIdProfesor() == this->idProfesorLogueado && c.getActivo()) {
			
			gridCursos->AppendRows(1);
			
			// Columna 0: ID del Curso
			gridCursos->SetCellValue(fila, 0, wxString::Format(wxT("%i"), c.getIdCurso()));
			
			// Columna 1: Materia / Lenguaje
			int idDelLenguaje = profeLenguaje.getIdLenguaje();
			
			GestionLenguajes gLenguaje;
			// Asumo que tenés un método buscarPorId en tu gestor, y un getNombre en Lenguaje
			Lenguaje lenguajeEncontrado = gLenguaje.buscarPorId(idDelLenguaje);
			
			gridCursos->SetCellValue(fila, 1, lenguajeEncontrado.getNombre());
			
			// Columna 2: Días
			gridCursos->SetCellValue(fila, 2, c.getDias());
			
			// Columna 3: Horario
			gridCursos->SetCellValue(fila, 3, c.getHorario());
			
			// Columna 4: Cupos
			gridCursos->SetCellValue(fila, 4, wxString::Format(wxT("%i"), c.getCupo()));
			
			// Bloqueamos la fila para que sea de solo lectura
			for(int col = 0; col < gridCursos->GetNumberCols(); col++) {
				gridCursos->SetReadOnly(fila, col);
			}
			fila++;
		}
	}
	archivo.close();
}

void m_VentanaCursosProfesor::OnBotonVolver(wxCommandEvent& event) {
	this->Destroy();
}

