#include <iostream>
#include <vector>
#include <string>

using namespace std;

struct Jugador {
    int id;
    string nombre;
    string posicion; // Ej: "Portero", "Defensa", etc.
    int edad;
};

struct Equipo {
    int id;
    string nombre;
    string entrenador;
    vector<Jugador> jugadores; // anidado
};

void registrarEquipo(vector<Equipo> &equipos) {
    Equipo equipo;
    cout << "Ingrese el ID del equipo: ";
    cin >> equipo.id;
    cin.ignore();

    cout << "Ingrese el nombre del equipo: ";
    getline(cin, equipo.nombre);

    cout << "Ingresa el entrenador del equipo: ";
    getline(cin, equipo.entrenador);

    equipos.push_back(equipo);
}

void agregarJugador(vector<Equipo> &equipos) {
    int idEquipo;
    bool encontrado = false;
    cout << "ID del equipo a agregar jugadores: ";
    cin >> idEquipo;

    for (Equipo &equipo: equipos) {
        if (equipo.id == idEquipo) {
            Jugador jugador;
            cout << "Ingresa el ID del jugador: ";
            cin >> jugador.id;
            cin.ignore();
            
            cout << "Ingresa el nombre del jugador: ";
            getline(cin, jugador.nombre);

            cout << "Ingresa la posición del jugador: ";
            getline(cin, jugador.posicion);

            cout << "Ingresa la edad del jugador: ";
            cin >> jugador.edad;

            encontrado = true;
            equipo.jugadores.push_back(jugador);
            break;
        }
    }

    if (!encontrado) {
        cout << "Equipo no encontrado. \n";
    }
}

void listarEquipos(const vector<Equipo> &equipos) {
    for (const Equipo &e : equipos) {
        cout << "\n ID del Equipo: " << e.id
             << "\n Nombre del equipo: " << e.nombre
             << "\n Entrenador: " << e.entrenador << endl;

        if (e.jugadores.empty()) {
            cout << "Sin jugadores. \n";
        } else {
            for (const Jugador &j : e.jugadores) {
                cout << "ID del jugador: " << j.id
                     << " | Nombre: " << j.nombre
                     << " | Posicion: " << j.posicion
                     << " | Edad: " << j.edad << endl;
            }
        }
    }
}

void buscarEquipo(const vector<Equipo> &equipos) {
    int id;
    bool encontrado = false;
    cout << "ID del equipo a buscar: ";
    cin >> id;

    for (const Equipo &e : equipos) {
        if (e.id == id) {
            cout << "Equipo: " << e.nombre
                 << "Entrenador: " << e.entrenador << endl;

            for (const Jugador& j : e.jugadores) {
                cout << " | " << j.nombre << " - " << j.posicion << endl;
            }
            encontrado = true;
            break;
        }
    }
    
    if (!encontrado) {
        cout << "Equipo no encontrado. \n";
    }
}

void eliminarJugador(vector<Equipo> &equipos) {
    int idJugador;
    bool encontrado = false;
    cout << "ID del jugador: ";
    cin >> idJugador;
    cin.ignore();
    for (Equipo &e : equipos) {
        for (int i = 0; i < e.jugadores.size(); i++) {
            if (e.jugadores[i].id == idJugador) {
                e.jugadores.erase(e.jugadores.begin() + i);
                cout << "Jugador eliminado. \n";
                encontrado = true;
                break;
            }
        }
    }
    
    if (!encontrado) {
        cout << "Equipo no encontrado. \n";
    }
}

void filtrarEquipos(const vector<Equipo> &equipos) {
    string entrenador;
    cout << "Nombre del entrenador: ";
    getline(cin, entrenador);

    for (const Equipo &e : equipos) {
        if (e.entrenador == entrenador) {
            cout << "Equipo: " << e.nombre << " (ID" << e.id << ")\n";
        }
    }
}

void eliminarEquipo(vector<Equipo> &equipos) {
    int id;
    bool encontrado = false;
    cout << "ID del equipo a eliminar: ";
    cin >> id;

    for (int i = 0; i < equipos.size(); i++) {
        if (equipos[i].id == id) {
            equipos.erase(equipos.begin() + i);
            encontrado = true;
            break;
        }
    }

    if (!encontrado) {
        cout << "Equipo no encontrado. \n";
    }
}

int main() {
    vector<Equipo> equipos;
    int opcion;
    cout << "==============================\n";
    cout << "REGISTRO DE EQUIPOS Y JUGADORES \n";
    cout << "==============================\n";
    do {
        cout << "Ingrese una opción: \n";
        cout << "1. Registrar equipo. \n";
        cout << "2. Agregar jugador a un equipo. \n";
        cout << "3. Listar equipos con sus jugadores. \n";
        cout << "4. Buscar equipo por su ID. \n";
        cout << "5. Eliminar jugador de un equipo \n";
        cout << "6. Filtrar equipos por entrenador. \n";
        cout << "7. Eliminar equipo completo. \n";
        cout << "8. Salir. \n";
        cout << "Opción: ";
        cin >> opcion;
        switch (opcion) {
        case 1:
            registrarEquipo(equipos);
            break;
        case 2:
            agregarJugador(equipos);
            break;
        case 3:
            listarEquipos(equipos);
            break;
        case 4:
            buscarEquipo(equipos);
            break;
        case 5:
            eliminarJugador(equipos);
            break;
        case 6:
            filtrarEquipos(equipos);
            break;
        case 7:
            eliminarEquipo(equipos);
            break;
        case 8:
            cout << "Saliendo";
            break;
        default:
            cout << "Opción ingresada incorrectamente. Intente nuevamente.\n";
            break;
        }
    } while (opcion != 8);

    return 0;
}