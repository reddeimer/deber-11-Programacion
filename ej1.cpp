#include <iostream>
using namespace std;

struct Vehiculo {
    string marca;
    string modelo;
    int anio;
};

// funcion para ingresar vehiculos 

void ingresoDeAutos(Vehiculo vehiculo[], int &numVehiculo) {
    if (numVehiculo < 4) {
        cout << "Ingresa la marca del vehiculo: ";
        getline(cin, vehiculo[numVehiculo].marca);
        cout << "Ingresa el modelo del vehiculo: ";
        getline(cin, vehiculo[numVehiculo].modelo);
        cout << "Ingresa el año del vehiculo: ";
        cin >> vehiculo[numVehiculo].anio;
        numVehiculo++;
    } else {
        cout << "Numero máximo de carros agregados. \n";
    }
}

// funcion para mostrar el ultimo vehiculo

void ultimoAuto(Vehiculo vehiculo[], int numVehiculo) {
    cout << "Ultimo vehiculo agregado: \n";
    cout << "Marca del vehiculo: " << vehiculo[numVehiculo-1].marca << endl;
    cout << "Modelo del vehiculo: " << vehiculo[numVehiculo-1].modelo << endl;
    cout << "Año del vehiculo: " << vehiculo[numVehiculo-1].anio << endl;
}

int main() {
    Vehiculo vehiculos[5];
    int opcion = 0;
    int numVehiculo = 0;

    do
    {
        cout << "Ingreso de vehiculos:" << endl;
        cout << "Seleccione una opción: " << endl;
        cout << "1. Ingresar datos del vehiculo \n";
        cout << "2. Mostrar vehiculo ingresado más reciente \n";
        cout << "3. Salir \n";
        cout << "Ingrese la opción: ";
        cin >> opcion;
        cin.ignore();
        // opciones
        switch (opcion)
        {
        case 1:
            /* ingreso vehiculos */
            ingresoDeAutos(vehiculos, numVehiculo);
            break;
        case 2:
            /* mostrar ULTIMO vehiculo agregado */
            ultimoAuto(vehiculos, numVehiculo);
            break;
        case 3:
            cout << "Saliendo...";
            break;
        default:
            cout << "Opción invalida. Intenta nuevamente \n";
            break;
        }
    } while (opcion != 3);
    return 0;
}