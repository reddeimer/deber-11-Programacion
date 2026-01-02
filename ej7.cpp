#include <iostream>
#include <string>
using namespace std;
// cambiar a find() para buscar los 2 // y usarlos para separarlos por mensajes directamente.
void partirChat(string chat[], string texto[], int dimension) {
    for (int i = 0; i < dimension; i++) {
        auto pos = chat[i].find("//");

        if (pos != string::npos) {
            texto[i] = chat[i].substr(0, pos);
            chat[i].erase(0, pos + 2);
        } else {
            texto[i] = chat[i];
            chat[i] = "";
        }
    }
}

int contarMensajes(string nombres[], int dimension, string nombre) {
    int contador = 0;
    for (int i = 0; i < dimension; i++) {
        if (nombres[i] == nombre) {
            contador++;
        }
    }
    return contador;
}

int main() {
    string chat[] = {
        "08:15//Roberto//Hola perdida, ¿como estas?",
        "08:17//Belen//Bien, gracias. ¿Y tu?",
        "08:20//Roberto//Aqui pensandote. ¿Quieres salir al cine hoy?",
        "08:21//Belen//Tu novia, ¿si te da permiso?",
        "08:22//Roberto//Cual novia?. Es una amiga nomas",
        "08:23//Roberto//mejor tu pide permiso a tu novio?"
    };
    int dim = sizeof(chat) / sizeof(chat[0]);
    // hora
    string hora[dim];
    // usuario
    string nombre[dim];
    // mensaje
    string mensaje[dim];

    partirChat(chat, hora, dim);
    partirChat(chat, nombre, dim);
    partirChat(chat, mensaje, dim);

    cout << "=== MENSAJES PROCESADOS ===\n\n";
    for (int i = 0; i < dim; i++) {
        cout << "Hora: " << hora[i] << endl;
        cout << "Usuario: " << nombre[i] << endl;
        cout << "Mensaje: " << mensaje[i] << endl;
        cout << "--------------------------\n";
    }

    cout << "\n=== REPORTE ===\n";
    cout << "Mensajes enviados por Roberto: " << contarMensajes(nombre, dim, "Roberto") << endl;
    cout << "Mensajes enviados por Belen: " << contarMensajes(nombre, dim, "Belen") << endl;

    return 0;
}