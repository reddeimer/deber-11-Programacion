#include <iostream>
using namespace std;

// rellenar tableta de chocolate
void rellenarTableta(int tableta[][6]) {
    int chocolate;
    int numChocolate = 1;
    cout << "Nivel de dulzura del chocolate: " << endl;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 6; j++) {
            cout << "Indica que nivel de dulzura quieres en el chocolate: " << numChocolate << " (1-9): ";
            cin >> chocolate;
            while (chocolate < 1 || chocolate > 9) {
                cout << "No hay nivel de dulzura para ese numero, intenta nuevamente.\n";
                cout << "Indica que nivel de dulzura quieres en el chocolate: " << numChocolate << " (1-9): ";
                cin >> chocolate;
            }
            tableta[i][j] = chocolate;
            numChocolate++;
        }
    }
}

// Medir el nivel promedio de duluzra de toda la tableta
double calcularProm(int tableta[][6]) {
    double prom = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 6; j++) {
            prom += tableta[i][j];
        }
    }
    prom = prom / 24;
    return prom;
}

int main() {
    int tableta[4][6];
    double promedio;
    rellenarTableta(tableta);
    promedio = calcularProm(tableta);
    cout << "El nivel de dulzura de la tableta es de: " << promedio << endl;
    return 0;
}