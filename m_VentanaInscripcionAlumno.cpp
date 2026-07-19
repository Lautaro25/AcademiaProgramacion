#include "m_VentanaInscripcionAlumno.h"
#include "GestionInscripciones.h"
#include "GestionLenguajes.h"
#include <wx/msgdlg.h>
#include <wx/datetime.h> // Para sacar la fecha de hoy
#include <fstream>
#include "Curso.h"
using namespace std;

m_VentanaInscripcionAlumno::m_VentanaInscripcionAlumno(wxWindow *parent, int idAlumno) : VentanaInscripcionAlumno(parent) {
	this->idAlumnoLogueado = idAlumno;
	
	// Configuramos las columnas
	if (gridCursos->GetNumberCols() > 0) {
		gridCursos->SetColLabelValue(0, "ID");
		gridCursos->SetColLabelValue(1, "Materia");
		gridCursos->SetColLabelValue(2, "Días");
		gridCursos->SetColLabelValue(3, "Horario");
		gridCursos->SetColLabelValue(4, "Cupos");
		gridCursos->SetRowLabelSize(0); // Ocultar números de la izquierda
	}
	
	ActualizarGrilla();
}

m_VentanaInscripcionAlumno::~m_VentanaInscripcionAlumno() {}

void m_VentanaInscripcionAlumno::ActualizarGrilla() {
	if (gridCursos->GetNumberRows() > 0) {
		gridCursos->DeleteRows(0, gridCursos->GetNumberRows());
	}
	
	ifstream archivo("cursos.dat", ios::binary);
	if (!archivo) return;
	
	Curso c;
	GestionLenguajes gLenguaje;
	int fila = 0;
	
	// A diferencia del profesor, acá el alumno ve TODOS los cursos activos
	while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso))) {
		if (c.getActivo()) {
			gridCursos->AppendRows(1);
			
			// Buscamos el nombre de la materia
			Lenguaje leng = gLenguaje.buscarPorId(c.getProfesorLenguaje().getIdLenguaje());
			
			gridCursos->SetCellValue(fila, 0, wxString::Format(wxT("%i"), c.getIdCurso()));
			gridCursos->SetCellValue(fila, 1, leng.getNombre());
			gridCursos->SetCellValue(fila, 2, c.getDias());
			gridCursos->SetCellValue(fila, 3, c.getHorario());
			gridCursos->SetCellValue(fila, 4, wxString::Format(wxT("%i"), c.getCupo()));
			
			// Bloquear celda
			for(int col = 0; col < gridCursos->GetNumberCols(); col++) {
				gridCursos->SetReadOnly(fila, col);
			}
			fila++;
		}
	}
	archivo.close();
	
}

void m_VentanaInscripcionAlumno::OnBotonInscripcion(wxCommandEvent& event) {
	int fila = gridCursos->GetGridCursorRow();
	if (fila < 0) {
		wxMessageBox("Seleccione un curso primero.", "Atención", wxOK | wxICON_WARNING);
		return;
	}
	
	// Capturamos los datos
	wxString idCursoStr = gridCursos->GetCellValue(fila, 0);
	wxString materia    = gridCursos->GetCellValue(fila, 1);
	wxString dias       = gridCursos->GetCellValue(fila, 2);
	wxString horario    = gridCursos->GetCellValue(fila, 3);
	wxString cupoMaxStr = gridCursos->GetCellValue(fila, 4); // La columna que agregaste
	
	// --- NUEVA VALIDACIÓN: LÍMITE DE CURSOS DEL ALUMNO ---
	GestionInscripciones gInsc; // Instanciamos el gestor
	int materiasActuales = gInsc.contarInscripcionesAlumno(this->idAlumnoLogueado);
	
	if (materiasActuales >= 4) {
		wxMessageBox("Has alcanzado el límite máximo de 4 cursos permitidos.", "Límite Alcanzado", wxOK | wxICON_ERROR);
		return; // Cortamos la ejecución acá
	}
	
	int idCursoInt = wxAtoi(idCursoStr);
	int cupoMaximo = wxAtoi(cupoMaxStr);
	
	// --- NUEVA VALIDACIÓN DE CUPOS ---
	int anotadosActuales = gInsc.contarInscriptosPorCurso(idCursoInt);
	
	if (anotadosActuales >= cupoMaximo) {
		wxMessageBox("Lo sentimos, este curso ya no tiene cupos disponibles.", "Curso Lleno", wxOK | wxICON_ERROR);
		return; // Cortamos la ejecución acá, no lo dejamos avanzar
	}
	// ---------------------------------
	
	// Si pasó la validación, armamos el mensaje de confirmación
	wxString mensaje;
	mensaje << "¿Desea inscribirse en el siguiente curso?\n\n"
		<< "Materia: " << materia << "\n"
		<< "Días: " << dias << "\n"
		<< "Horario: " << horario << "\n"
		<< "Lugares restantes: " << (cupoMaximo - anotadosActuales); // Un toque de calidad visual
	
	int respuesta = wxMessageBox(mensaje, "Confirmar Inscripción", wxYES_NO | wxICON_QUESTION);
	
	if (respuesta == wxYES) {
		string fechaHoy = wxDateTime::Now().Format("%d/%m/%Y").ToStdString();
		
		if (gInsc.guardarInscripcion(this->idAlumnoLogueado, idCursoInt, fechaHoy)) {
			wxMessageBox("¡Inscripción realizada!", "Éxito", wxOK | wxICON_INFORMATION);
		} else {
			wxMessageBox("Error: Ya estás inscripto en este curso.", "Atención", wxOK | wxICON_ERROR);
		}
	}
}

void m_VentanaInscripcionAlumno::OnBotonVolver(wxCommandEvent& event) {
	this->Destroy();
}

