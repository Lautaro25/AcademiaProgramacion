#include "m_VentanaMisCursosAlumno.h"
#include "Inscripcion.h"
#include "Curso.h"
#include "GestionLenguajes.h"
#include <fstream>
#include <wx/msgdlg.h>
#include "GestionInscripciones.h"
#include "GestionConfiguracion.h"
#include "GestionPagos.h"
#include "GestionNotas.h"

using namespace std;

m_VentanaMisCursosAlumno::m_VentanaMisCursosAlumno(wxWindow *parent, int idAlumno) : VentanaMisCursosAlumno(parent) {
	this->idAlumnoLogueado = idAlumno;
	
	// Nombres de las columnas
	if (gridMisCursos->GetNumberCols() > 0) {
		gridMisCursos->SetColLabelValue(0, "ID Curso");
		gridMisCursos->SetColLabelValue(1, "Materia");
		gridMisCursos->SetColLabelValue(2, "Días");
		gridMisCursos->SetColLabelValue(3, "Horario");
		gridMisCursos->SetRowLabelSize(0); // Ocultar números de la izquierda
	}
	
	ActualizarGrilla();
}

m_VentanaMisCursosAlumno::~m_VentanaMisCursosAlumno() {}

void m_VentanaMisCursosAlumno::ActualizarGrilla() {
	// 1. Limpiar grilla
	if (gridMisCursos->GetNumberRows() > 0) {
		gridMisCursos->DeleteRows(0, gridMisCursos->GetNumberRows());
	}
	
	// 2. Abrir archivo de inscripciones
	ifstream archInsc("inscripciones.dat", ios::binary);
	if (!archInsc) return;
	
	Inscripcion ins;
	GestionLenguajes gLenguaje;
	int fila = 0;
	
	// Recorrer todas las inscripciones
	while (archInsc.read(reinterpret_cast<char*>(&ins), sizeof(Inscripcion))) {
		// Filtrar: Que sea de este alumno y que esté Activa
		if (ins.getIdAlumno() == this->idAlumnoLogueado && ins.getActivo()) {
			
			// 3. Buscar los detalles del curso en cursos.dat
			ifstream archCursos("cursos.dat", ios::binary);
			Curso c;
			bool cursoEncontrado = false;
			
			if (archCursos) {
				while (archCursos.read(reinterpret_cast<char*>(&c), sizeof(Curso))) {
					if (c.getIdCurso() == ins.getIdCurso()) {
						cursoEncontrado = true;
						break;
					}
				}
				archCursos.close();
			}
			
			// 4. Si encontramos el curso, lo agregamos a la grilla
			if (cursoEncontrado) {
				gridMisCursos->AppendRows(1);
				
				Lenguaje leng = gLenguaje.buscarPorId(c.getProfesorLenguaje().getIdLenguaje());
				
				gridMisCursos->SetCellValue(fila, 0, wxString::Format(wxT("%i"), c.getIdCurso()));
				gridMisCursos->SetCellValue(fila, 1, leng.getNombre());
				gridMisCursos->SetCellValue(fila, 2, c.getDias());
				gridMisCursos->SetCellValue(fila, 3, c.getHorario());
				
				// --- INTEGRACIÓN DE NOTAS ---
				GestionNotas gNotas;
				float nota = gNotas.buscarNota(this->idAlumnoLogueado, c.getIdCurso());
				
				if (nota != -1.0) {
					gridMisCursos->SetCellValue(fila, 4, wxString::Format("%.2f", nota));
				} else {
					gridMisCursos->SetCellValue(fila, 4, "En curso");
				}
				
				// Bloquear edición
				for(int col = 0; col < gridMisCursos->GetNumberCols(); col++) {
					gridMisCursos->SetReadOnly(fila, col);
				}
				fila++;
			}
		}
	}
	archInsc.close();
	
	// ¡Acá aplicamos la magia para que se acomode solo!
	gridMisCursos->AutoSizeColumns();
}

void m_VentanaMisCursosAlumno::OnBotonDarDeBaja(wxCommandEvent& event) {
	GestionConfiguracion gConfig;
	if (!gConfig.estanInscripcionesAbiertas()) {
		wxMessageBox("La gestión de cursos se encuentra inhabilitada en este momento.", "Atención", wxOK | wxICON_INFORMATION);
		return;
	}
	
	GestionPagos gPagos;
	int anioActual = wxDateTime::Now().GetYear(); 
	
	if (!gPagos.verificarPagoMatricula(this->idAlumnoLogueado, anioActual)) {
		wxString mensaje = wxString::Format("Para acceder a la gestión de sus materias debe abonar la matrícula del año %i.", anioActual);
		wxMessageBox(mensaje, "Matrícula Impaga", wxOK | wxICON_ERROR);
		return;
	}
	
	m_VentanaMisCursosAlumno *ventMisCursos = new m_VentanaMisCursosAlumno(this, this->idAlumnoLogueado);
	ventMisCursos->Show();
		// 1. Validamos que haya seleccionado una fila
		int fila = gridMisCursos->GetGridCursorRow();
		if (fila < 0) {
			wxMessageBox("Seleccione un curso de la lista para darse de baja.", "Atención", wxOK | wxICON_WARNING);
			return;
		}
		
		// 2. Capturamos los datos visuales
		wxString idCursoStr = gridMisCursos->GetCellValue(fila, 0);
		wxString materia = gridMisCursos->GetCellValue(fila, 1);
		
		int idCursoInt = wxAtoi(idCursoStr);
		
		// 3. Pedimos confirmación de seguridad
		wxString mensaje;
		mensaje << "¿Estás seguro que querés darte de baja del curso de " << materia << "?\n\n"
			<< "Esta acción liberará tu cupo para otro alumno.";
		
		int respuesta = wxMessageBox(mensaje, "Confirmar Baja", wxYES_NO | wxICON_EXCLAMATION);
		
		if (respuesta == wxYES) {
			GestionInscripciones gInsc;
			
			// Llamamos al motor que acabamos de crear
			if (gInsc.darDeBaja(this->idAlumnoLogueado, idCursoInt)) {
				
				wxMessageBox("Te has dado de baja correctamente.", "Éxito", wxOK | wxICON_INFORMATION);
				
				// ¡CLAVE! Actualizamos la grilla para que el curso desaparezca de la pantalla
				ActualizarGrilla(); 
				
			} else {
				wxMessageBox("Hubo un error al intentar procesar la baja.", "Error", wxOK | wxICON_ERROR);
			}
		}
}

void m_VentanaMisCursosAlumno::OnBotonVolver(wxCommandEvent& event) {
	this->Destroy();
}
