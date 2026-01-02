#include <iostream>
#include <vector>
using namespace std;

struct Estudiante {
    int id;
    string nombre;
    string carrera;
    double promedio;
};

void registrarEstudiante(vector<Estudiante> &estudiantes) {
    Estudiante estudiante;
    cout << "Ingrese el id del estudiante: ";
    cin >> estudiante.id;
    cin.ignore();
    cout << "Ingrese el nombre completo";
    getline(cin, estudiante.nombre);
    cout << "Ingrese la carrera del estudiante: ";
    getline(cin, estudiante.carrera);
    cout << "Ingrese el promedio del estudiante: ";
    cin >> estudiante.promedio;
    estudiantes.push_back(estudiante);
}

void listarEstudiantes(const vector<Estudiante> &estudiantes) {
    cout << "Lista de estudiantes: ";
    for(int i = 0; i < estudiantes.size(); i++) {
        cout << "ID: " << estudiantes[i].id << endl;
        cout << "Nombre: " << estudiantes[i].nombre << endl;
        cout << "Carrera: " << estudiantes[i].carrera << endl;
        cout << "Promedio: " << estudiantes[i].promedio << endl;
        cout << "--------------------------------------\n";
    }
}

void buscarEstudiante(vector<Estudiante> &estudiantes) {
    int id;
    bool encontrado = false;
    cout << "Ingresa el ID del estudiante a buscar: ";
    cin >> id;
    for (int i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].id == id) {
            cout << "Estudiante encontrado: ";
            cout << "Nombre: " << estudiantes[i].nombre << endl;
            cout << "Carrera: " << estudiantes[i].carrera << endl;
            cout << "Promedio: " << estudiantes[i].promedio << endl;
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "Estudiante no encontrado. \n";
    }
}

void actualizarEstudiante(vector<Estudiante> &estudiantes) {
    int id;
    bool encontrado = false;
    cout << "Ingresa el ID del estudiante a actualizar: ";
    cin >> id;
    cin.ignore();
    for (int i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].id == id) {
            cout << "Ingresa los datos que quieres cambiar: ";
            cout << "Nombre: ";
            getline(cin, estudiantes[i].nombre);
            cout << "Carrera: ";
            getline(cin, estudiantes[i].carrera);
            cout << "Promedio: ";
            cin >> estudiantes[i].promedio;
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "Estudiante no encontrado. \n";
    }
}

void eliminarEstudiante(vector<Estudiante> &estudiantes) {
    int id;
    bool encontrado = false;
    cout << "Ingresa el ID del estudiante a eliminar: ";
    cin >> id;
    for (int i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].id == id) {
            estudiantes.erase(estudiantes.begin()+i);
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "Estudiante no encontrado. \n";
    }
}

vector<Estudiante> aprobados(vector<Estudiante> &estudiantes) {
    vector<Estudiante>estAprobados;
    for (int i = 0; i < estudiantes.size(); i++) {
        if (estudiantes[i].promedio >= 14) {
            estAprobados.push_back(estudiantes[i]);
        }
    }
    return estAprobados;
}

int main() {
    vector<Estudiante> estudiantes;
    int opcion;
    cout << "==============================";
    cout << "\n Gestion de estudiantes \n";
    cout << "==============================";
    do {
        cout << "Ingrese una opción: \n";
        cout << "1. Registrar estudiantes. \n";
        cout << "2. Listar estudiantes. \n";
        cout << "3. Buscar estudiante. \n";
        cout << "4. Actualizar estudiante. \n";
        cout << "5. Eliminar estudiante. \n";
        cout << "6. Mostrar estudiantes aprobados. \n";
        cout << "7. Salir. \n";
        cout << "Opción: ";
        cin >> opcion;
        switch (opcion) {
        case 1:
            registrarEstudiante(estudiantes);
            break;
        case 2:
            listarEstudiantes(estudiantes);
            break;
        case 3:
            buscarEstudiante(estudiantes);
            break;
        case 4:
            actualizarEstudiante(estudiantes);
            break;
        case 5:
            eliminarEstudiante(estudiantes);
            break;
        case 6:
            listarEstudiantes((estudiantes));
            break;
        case 7:
            cout << "Saliendo";
            break;
        default:
            cout << "Opción ingresada incorrectamente. Intente nuevamente.\n";
            break;
        }
    } while (opcion != 7);
    
    


    return 0;
}