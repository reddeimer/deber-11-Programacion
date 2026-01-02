#include <iostream>
#include <vector>

using namespace std;

struct Pelicula {
    int id;
    string titulo;
    string director;
    bool enCartelera; // en cartelera: true , fuera de cartelera: false
};

void registrarPelicula(vector<Pelicula> &peliculas) {
    Pelicula pelicula;
    int opcion = 0;
    cout << "Ingrese el ID de la pelicula: ";
    cin >> pelicula.id;
    cin.ignore();
    cout << "Ingresa el titulo de la pelicula: ";
    getline(cin, pelicula.titulo);
    cout << "Ingresa el director de la pelicula: ";
    getline(cin, pelicula.director);
    cout << "Ingresa el estado de la pelicula: \n";
    cout << "1. Cartelera\n";
    cout << "2. Fuera de cartelera\n";
    cout << "Opción: ";
    cin >> opcion;
    while (opcion != 1 || opcion != 2) {
        cout << "Opción incorrecta. Intente nuevamente.\n";
        cout << "Opción: ";
        cin >> opcion;
    }
    if (opcion == 1) {
        pelicula.enCartelera = true;
    } else {
        pelicula.enCartelera = false;
    }
    peliculas.push_back(pelicula);
}

void listarPeliculas(const vector<Pelicula> &peliculas) {
    cout << "Lista de peliculas: ";
    for(int i = 0; i < peliculas.size(); i++) {
        cout << "ID: " << peliculas[i].id << endl;
        cout << "Titulo: " << peliculas[i].titulo << endl;
        cout << "Director: " << peliculas[i].director << endl;
        if(peliculas[i].enCartelera) {
            cout << "En cartelera: " << endl;
        } else {
            cout << "Fuera de cartelera: " << endl;
        }
        cout << "--------------------------------------\n";
    }
}

void buscarPelicula(vector<Pelicula> &peliculas) {
    int id;
    bool encontrado = false;
    cout << "Ingresa el ID de la pelicula a buscar: ";
    cin >> id;
    for (int i = 0; i < peliculas.size(); i++) {
        if (peliculas[i].id == id) {
            cout << "pelicula encontrada: ";
            cout << "Titulo: " << peliculas[i].titulo << endl;
            cout << "Director: " << peliculas[i].director << endl;
            if (peliculas[i].enCartelera) {
                cout << "En cartelera: " << endl;
            } else {
                cout << "Fuera de cartelera: " << endl;
            }
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "Pelicula no encontrada. \n";
    }
}

void cambiarEstado(vector<Pelicula> &peliculas) {
    int id;
    bool encontrado = false;
    cout << "Ingresa el ID de la pelicula a cambiar el estado: ";
    cin >> id;
    for (int i = 0; i < peliculas.size(); i++) {
        if (peliculas[i].id == id) {
            if (peliculas[i].enCartelera) {
                peliculas[i].enCartelera = false;
            } else {
                peliculas[i].enCartelera = true;
            }
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "Pelicula no encontrada. \n";
    }
}

void eliminarPelicula(vector<Pelicula> &peliculas) {
    int id;
    bool encontrado = false;
    cout << "Ingresa el ID de la pelicula a eliminar: ";
    cin >> id;
    for (int i = 0; i < peliculas.size(); i++) {
        if (peliculas[i].id == id) {
            peliculas.erase(peliculas.begin() + i);
            encontrado = true;
            break;
        }
    }
    if (!encontrado) {
        cout << "Pelicula no encontrada. \n";
    }
}

void filtrarEstado(vector<Pelicula> &peliculas) {
    int opcion = 0;
    cout << "Ingresa el estado de la pelicula a filtrar: \n";
    cout << "1. Cartelera\n";
    cout << "2. Fuera de cartelera\n";
    cout << "Opción: ";
    cin >> opcion;
    while (opcion != 1 || opcion != 2) {
        cout << "Opción incorrecta. Intente nuevamente.\n";
        cout << "Opción: ";
        cin >> opcion;
    }
    for (int i = 0; i < peliculas.size(); i++) {
        if (peliculas[i].enCartelera && opcion == 1) {
            cout << "ID: " << peliculas[i].id << endl;
            cout << "Titulo: " << peliculas[i].titulo << endl;
            cout << "Director: " << peliculas[i].director << endl;
        } else {
            cout << "ID: " << peliculas[i].id << endl;
            cout << "Titulo: " << peliculas[i].titulo << endl;
            cout << "Director: " << peliculas[i].director << endl;
        }
    }
}

int main() {
    vector<Pelicula> peliculas;
    int opcion;
    cout << "==============================\n";
    cout << "PELICULAS \n";
    cout << "==============================\n";
    do {
        cout << "Ingrese una opción: \n";
        cout << "1. Registrar pelicula. \n";
        cout << "2. Listar pelicula. \n";
        cout << "3. Buscar pelicula. \n";
        cout << "4. Cambiar estado de pelicula. \n";
        cout << "5. Eliminar pelicula. \n";
        cout << "6. Filtrar por estado. \n";
        cout << "7. Salir. \n";
        cout << "Opción: ";
        cin >> opcion;
        switch (opcion) {
        case 1:
            registrarPelicula(peliculas);
            break;
        case 2:
            listarPeliculas(peliculas);
            break;
        case 3:
            buscarPelicula(peliculas);
            break;
        case 4:
            cambiarEstado(peliculas);
            break;
        case 5:
            eliminarPelicula(peliculas);
            break;
        case 6:
            filtrarEstado(peliculas);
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