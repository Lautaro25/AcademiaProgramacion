#include "m_VentanaAlumnoProfesor.h"
#include "GestionLenguajes.h" // Para buscar los nombres
#include <fstream>
#include "Curso.h"
#include "Inscripcion.h"
#include "Alumno.h"
#include "GestionNotas.h"
#include <wx/string.h>
#include <wx/numdlg.h>
#include <wx/msgdlg.h>
#include "GestionAlumnos.h"
using namespace std;


m_VentanaAlumnoProfesor::m_VentanaAlumnoProfesor(wxWindow *parent, int idProf) : VentanaAlumnoProfesor(parent) {
	this->idProfesorLogueado = idProf;
	
	// Configurar columnas de la grilla
	if (gridAlumnos->GetNumberCols() > 0) {
		gridAlumnos->SetColLabelValue(0, "DNI");
		gridAlumnos->SetColLabelValue(1, "Nombre Alumno");
		gridAlumnos->SetColLabelValue(2, "Mail Alumno");
		gridAlumnos->SetColLabelValue(3, "Nota");
		gridAlumnos->SetRowLabelSize(0); 
	}
	
	CargarCursosEnChoice();
	
	// Si el profesor efectivamente dicta cursos, cargamos los alumnos del primero por defecto
	if (!idsCursosChoice.empty()) {
		int idPrimerCurso = idsCursosChoice[0];
		ActualizarGrillaAlumnos(idPrimerCurso);
	}
}

m_VentanaAlumnoProfesor::~m_VentanaAlumnoProfesor() {}

void m_VentanaAlumnoProfesor::CargarCursosEnChoice() {
	comboCursos->Clear();
	idsCursosChoice.clear();
	
	ifstream archivo("cursos.dat", ios::binary);
	if (!archivo) return;
	
	Curso c;
	GestionLenguajes gLenguaje;
	
	while (archivo.read(reinterpret_cast<char*>(&c), sizeof(Curso))) {
		if (c.getProfesorLenguaje().getIdProfesor() == this->idProfesorLogueado && c.getActivo()) {
			
			Lenguaje leng = gLenguaje.buscarPorId(c.getProfesorLenguaje().getIdLenguaje());
			
			// --- MEJORA VISUAL ---
			// Concatenamos: "Materia (ID: X) - Días - Horario"
			wxString itemVisual;
			itemVisual << leng.getNombre() 
				<< " [ID: " << c.getIdCurso() << "] - " 
				<< c.getDias() << " (" << c.getHorario() << ")";
			
			comboCursos->Append(itemVisual); 
			// ---------------------
			
			idsCursosChoice.push_back(c.getIdCurso());
		}
	}
	archivo.close();
	
	if (!idsCursosChoice.empty()) comboCursos->SetSelection(0);
}

void m_VentanaAlumnoProfesor::ActualizarGrillaAlumnos(int idCursoSeleccionado) {
	// 1. Limpiamos la grilla para que no se acumulen alumnos de otros cursos
	if (gridAlumnos->GetNumberRows() > 0) {
		gridAlumnos->DeleteRows(0, gridAlumnos->GetNumberRows());
	}
	
	// 2. Abrimos el archivo de inscripciones
	ifstream archInscripciones("inscripciones.dat", ios::binary);
	if (!archInscripciones) return; // Si no hay inscripciones, la grilla queda vacía
	
	Inscripcion ins;
	int fila = 0;
	
	// Recorremos todas las inscripciones del sistema
	while (archInscripciones.read(reinterpret_cast<char*>(&ins), sizeof(Inscripcion))) {
		
		// Filtramos: que correspondan al curso seleccionado y estén activas
		if (ins.getIdCurso() == idCursoSeleccionado && ins.getActivo()) {
			
			// 3. Abrimos el archivo de alumnos para buscar los datos de este idAlumno
			ifstream archAlumnos("alumnos.dat", ios::binary);
			if (archAlumnos) {
				Alumno alu;
				bool encontrado = false;
				
				while (archAlumnos.read(reinterpret_cast<char*>(&alu), sizeof(Alumno))) {
					if (alu.getId() == ins.getIdAlumno()) { // Encontrado!
						encontrado = true;
						break;
					}
				}
				archAlumnos.close();
				
				// Si encontramos al alumno, lo agregamos a la grilla
				if (encontrado) {
					gridAlumnos->AppendRows(1);
					
					// Columna 0: DNI
					gridAlumnos->SetCellValue(fila, 0, wxString::Format(wxT("%i"), alu.getDni()));
					
					// Columna 1: Nombre Completo
					gridAlumnos->SetCellValue(fila, 1, alu.getNombre());
					
					// Columna 2: Mail Completo
					gridAlumnos->SetCellValue(fila, 2, alu.getEmail());
					
					GestionNotas gNotas;
					// Usamos el objeto 'alu' y el parámetro 'idCursoSeleccionado'
					float nota = gNotas.buscarNota(alu.getId(), idCursoSeleccionado);
					
					if (nota != -1.0) {
						gridAlumnos->SetCellValue(fila, 3, wxString::Format("%.2f", nota));
					} else {
						gridAlumnos->SetCellValue(fila, 3, "-");
					}
					
					// Hacer la fila de solo lectura
					for (int col = 0; col < gridAlumnos->GetNumberCols(); col++) {
						gridAlumnos->SetReadOnly(fila, col);
					}
					fila++;
				}
			}
		}
	}
	archInscripciones.close();
	
	gridAlumnos->AutoSizeColumns();
}

void m_VentanaAlumnoProfesor::OnBotonVolver(wxCommandEvent& event) {
	this->Destroy();
}

void m_VentanaAlumnoProfesor::OnChoiceCursoSeleccionado(wxCommandEvent& event) {
	int indexSeleccionado = comboCursos->GetSelection();
	
	if (indexSeleccionado != wxNOT_FOUND) {
		// Usamos nuestro vector paralelo para obtener el idCurso real
		int idCursoSeleccionado = idsCursosChoice[indexSeleccionado];
		
		// Actualizamos la grilla con los alumnos de este nuevo curso
		ActualizarGrillaAlumnos(idCursoSeleccionado);
	}
}

void m_VentanaAlumnoProfesor::OnGridDobleClic(wxGridEvent& event) {
	int fila = event.GetRow();
	if (fila < 0) return;
	
	// 1. Obtener ID del curso (Dinámico)
	int indexSeleccionado = comboCursos->GetSelection();
	int idCursoActual = idsCursosChoice[indexSeleccionado];
	
	// 2. Obtener el DNI de la grilla y traducirlo a un objeto Alumno
	wxString dniStr = gridAlumnos->GetCellValue(fila, 0);
	GestionAlumnos gAlu;
	Alumno alu = gAlu.buscarPorDni(wxAtoi(dniStr));
	
	if (alu.getDni() == 0) { // No se encontró
		wxMessageBox("Error al identificar al alumno.", "Error");
		return;
	}
	
	// 3. Pedir la nota y guardar usando alu.getId()
	wxString mensaje = "¿Qué calificación final le asigna a " + wxString(alu.getNombre()) + "?";
	double notaIngresada = wxGetNumberFromUser(mensaje, "Nota (1 al 10):", "Cargar Calificación", 0.0, 1.0, 10.0, this);
	
	if (notaIngresada != -1.0) {
		GestionNotas gNotas;
		float notaExistente = gNotas.buscarNota(alu.getId(), idCursoActual);
		
		bool exito = false;
		if (notaExistente != -1.0) {
			// Ya existe: actualizamos automáticamente
			exito = gNotas.actualizarNota(alu.getId(), idCursoActual, (float)notaIngresada);
		} else {
			// No existe: guardamos automáticamente
			exito = gNotas.guardarNota(alu.getId(), idCursoActual, (float)notaIngresada);
		}
		
		// 4. Refresco automático
		if (exito) {
			ActualizarGrillaAlumnos(idCursoActual); 
		} else {
			wxMessageBox("Error al guardar la nota.", "Error", wxOK | wxICON_ERROR);
		}
	}
}



