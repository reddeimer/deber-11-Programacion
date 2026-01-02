#include <iostream>
#include <string>
using namespace std;

// contar cuantas palabras contiene una cadena
int contarPalabras(string oracion) {
    int contador = 0;
    auto enPalabra = false;

    for (char caracter : oracion) {
        if (caracter != ' ' && !enPalabra) {
            contador++;
            enPalabra = true;
        } else if (caracter == ' ') {
            enPalabra = false;
        }
    }
    return contador;
}

int main() {
    string oracion = "El martes tengo prueba de programación";
    cout << "Cantidad de palabras: " << contarPalabras(oracion);
    return 0;
}