#include "m_VentanaForo.h"
#include "GestionForo.h"
#include "Curso.h"
#include "Inscripcion.h"
#include "GestionLenguajes.h"
#include <wx/msgdlg.h>
#include <wx/datetime.h>

using namespace std;

// --- CONSTRUCTOR ---
m_VentanaForo::m_VentanaForo(wxWindow *parent, int idUsuario, bool esProfesor) : VentanaForo(parent) {
	this->idUsuarioLogueado = idUsuario;
	this->esProfesorLogueado = esProfesor;
	
	CargarCursosDisponibles();
}

m_VentanaForo::~m_VentanaForo() {}


// --- 1. CARGAR LOS CURSOS EN EL CHOICE (ARRIBA) ---
void m_VentanaForo::CargarCursosDisponibles() {
	// Asumo que tu wxChoice se llama 'comboCursos' o similar en wxFormBuilder
	// Reemplazá 'comboCursos' por el nombre real de tu control
	comboCursos->Clear(); 
	idsCursosChoice.clear();
	
	GestionLenguajes gLeng;
	
	if (esProfesorLogueado) {
		// Cargar cursos dictados por este profesor
		ifstream arch("cursos.dat", ios::binary);
		if (arch) {
			Curso c;
			while (arch.read(reinterpret_cast<char*>(&c), sizeof(Curso))) {
				if (c.getProfesorLenguaje().getIdProfesor() == idUsuarioLogueado && c.getActivo()) {
					Lenguaje l = gLeng.buscarPorId(c.getProfesorLenguaje().getIdLenguaje());
					wxString texto = wxString::Format("%s - %s", l.getNombre(), c.getDias());
					
					comboCursos->Append(texto);
					idsCursosChoice.push_back(c.getIdCurso());
				}
			}
			arch.close();
		}
	} else {
		// Cargar cursos a los que está inscripto este alumno
		ifstream archInsc("inscripciones.dat", ios::binary);
		if (archInsc) {
			Inscripcion ins;
			while (archInsc.read(reinterpret_cast<char*>(&ins), sizeof(Inscripcion))) {
				if (ins.getIdAlumno() == idUsuarioLogueado && ins.getActivo()) {
					
					// Buscar detalles del curso para mostrar lindo el nombre
					ifstream archCur("cursos.dat", ios::binary);
					Curso c;
					while (archCur.read(reinterpret_cast<char*>(&c), sizeof(Curso))) {
						if (c.getIdCurso() == ins.getIdCurso()) {
							Lenguaje l = gLeng.buscarPorId(c.getProfesorLenguaje().getIdLenguaje());
							wxString texto = wxString::Format("%s - %s", l.getNombre(), c.getDias());
							
							comboCursos->Append(texto);
							idsCursosChoice.push_back(c.getIdCurso());
							break;
						}
					}
					archCur.close();
				}
			}
			archInsc.close();
		}
	}
	
	// Si encontró cursos, seleccionamos el primero por defecto y cargamos sus mensajes
	if (!idsCursosChoice.empty()) {
		comboCursos->SetSelection(0);
		CargarMensajesDelCurso();
	}
}


// --- 2. CARGAR LOS MENSAJES EN EL LISTBOX ---
void m_VentanaForo::CargarMensajesDelCurso() {
	int seleccion = comboCursos->GetSelection();
	if (seleccion == wxNOT_FOUND) return;
	
	int idCursoActual = idsCursosChoice[seleccion];
	
	txtAreaMensajes->Clear(); // Limpiamos el área de texto
	
	GestionForo gForo;
	vector<Mensaje> msjs = gForo.obtenerMensajesPorCurso(idCursoActual);
	
	for (auto m : msjs) {
		string nombre = gForo.obtenerNombreEmisor(m.getIdEmisor(), m.getEsProfesor());
		
		// Formato mejorado: Fecha y Nombre en un renglón, Mensaje abajo, y un espacio extra al final
		wxString linea = wxString::Format("[%s] %s:\n%s\n\n", m.getFecha(), nombre, m.getTexto());
		
		// AppendText automáticamente acomoda el texto largo y hace el scroll hacia abajo
		txtAreaMensajes->AppendText(linea); 
	}
}

// --- 3. EVENTO: CAMBIO DE CURSO EN EL DESPLEGABLE ---
void m_VentanaForo::OnChoiceCambioCurso(wxCommandEvent& event) {
	CargarMensajesDelCurso(); // Si cambia el curso arriba, refrescamos la charla
}


// --- 4. EVENTO: BOTÓN ENVIAR ---
void m_VentanaForo::OnBotonEnviar(wxCommandEvent& event) {
	int seleccion = comboCursos->GetSelection();
	if (seleccion == wxNOT_FOUND) {
		wxMessageBox("Debe seleccionar un curso primero.", "Atención");
		return;
	}
	
	// El wxTextCtrl que se ve abajo a la izquierda en tu imagen
	wxString textoIngresado = txtEnviar->GetValue(); 
	if (textoIngresado.IsEmpty()) return; // No enviar mensajes vacíos
	
	Mensaje m;
	m.setIdCurso(idsCursosChoice[seleccion]);
	m.setIdEmisor(this->idUsuarioLogueado);
	m.setEsProfesor(this->esProfesorLogueado);
	m.setTexto(textoIngresado.c_str());
	
	// Capturamos la hora y fecha del momento
	wxDateTime ahora = wxDateTime::Now();
	m.setFecha(ahora.Format("%d/%m %H:%M").c_str());
	
	GestionForo gForo;
	if (gForo.publicarMensaje(m)) {
		txtEnviar->Clear(); // Vaciamos la caja de texto
		CargarMensajesDelCurso(); // Recargamos para ver nuestro propio mensaje
	} else {
		wxMessageBox("Error al enviar el mensaje.", "Error");
	}
}


// --- 5. EVENTO: BOTÓN VOLVER ---
void m_VentanaForo::OnBotonVolver(wxCommandEvent& event) {
	this->Destroy();
}
