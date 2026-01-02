#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct PocionMagica {
    string nombre;
    vector<string> ingredientes; 
    int tiempoPreparacion;
    string efectoPocion;
};
// inicializar pociones

void inicializarPociones(vector<PocionMagica> &pociones) {
    pociones.push_back ({
        "Poción de Fuerza",
        {"Raíz de mandrágora", "Polvo de ogro", "Agua lunar"},
        15,
        "Aumenta la fuerza física"
    });

    pociones.push_back ({
        "Poción de Invisibilidad",
        {"Sombra destilada", "Ojo de triton", "Raíz de mandrágora"},
        20,
        "Te vuelve invisible"
    });

    pociones.push_back ({
        "Poción de Curación",
        {"Flor de vida", "Agua bendita", "Miel mágica"},
        10,
        "Restaura la salud"
    });

    pociones.push_back ({
        "Elixir de la verdad",
        {"Flor de vida", "Agua bendita", "Ojo de triton"},
        25,
        "Te obliga a decir siempre la verdad"
    });
}

// busqueda de la poción

void busquedaPocion(vector<PocionMagica> &pociones) {
    string ingredienteBusqueda;
    bool encontrado = false;
    cout << "Ingresa el nombre del ingrediente a buscar: ";
    getline(cin, ingredienteBusqueda);
    cout << "\n Pociones que usan '" << ingredienteBusqueda << "': \n";

    for (const auto& pocion : pociones) {
        for (const auto& ingrediente : pocion.ingredientes) {
            if(ingrediente.find(ingredienteBusqueda) != string::npos) {
                cout << "-" << pocion.nombre << endl;
                encontrado = true;
                break;
            }
        }
    }

    if (!encontrado) {
        cout << "\nNo se encontró ninguna poción con ese ingrediente. \n";
    }
}

int main() {
    vector<PocionMagica> pociones;
    inicializarPociones(pociones);
    busquedaPocion(pociones);
    return 0;
}