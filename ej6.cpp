#include <iostream>
#include <string>
#include <cctype>
using namespace std;

void separarDatos(string& operacion) {
    cout << "Numeros: ";
    for (char c : operacion) {
        if (isdigit(c)) {
            cout << c << ", ";
        }
    }
    cout << endl;
    cout << "Operadores: ";
    for (char c : operacion) {
        if (c == '+' || c == '-' || c == '*' || c == '/') {
            cout << c << ", ";
        }
    }
    cout << endl;
    cout << "Otros: ";
    for (char c : operacion) {
        if (!isdigit(c) && c == '+' && c == '-' && c == '*' && c == '/' ) {
            cout << c << ", ";
        }
    }
}

int main() {
    string operacion = "(2*3)-5=1";
    separarDatos(operacion);
    return 0;
}