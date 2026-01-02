#include <iostream>
#include <cstdlib> // pseudo-aleatoriedad
#include <ctime> // tambien pseudo-aleatoriedad
using namespace std;

// generación del tablero
void generarTablero(char tablero[][6]) {
    // generación de toda el agua
    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 6; j++) {
            tablero[i][j] = '~';
        }
    }
    // generación del barco
    srand(time(NULL));
    int filaBarco = rand() % 6;
    int columnaBarco = rand() % 4; // el barco es de 3 así que necesita espacio para crearse
    for (int i = 0; i < 3; i++) {
        tablero[filaBarco][columnaBarco + i] = 'B';
    }
}

// disparos al barco
void disparosBarco(char tablero[][6]) {
    while (true) {
        int filaDisparo, columnaDisparo;
        cout << "\n Ingresa la fila (1-6): ";
        cin >> filaDisparo;
        cout << "\n Ingresa la columna (1-6): ";
        cin >> columnaDisparo;

        if (tablero[filaDisparo - 1][columnaDisparo - 1] == 'B')
        {
            cout << "Le diste al barco. \n";
            break;
        }
        else
        {
            cout << "Aun no le das, sigue intentando.\n";
        }
    }
}

int main() {
    char tablero[6][6];
    generarTablero(tablero);
    disparosBarco(tablero);
    return 0;
}