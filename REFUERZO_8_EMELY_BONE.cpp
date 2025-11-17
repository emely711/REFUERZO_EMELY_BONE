#include <iostream>
using namespace std;

int main() {
    int arreglo[5];
    int llenos = 0;
    int opcion;

    do {
        cout << "\n1. Llenar arreglo\n";
        cout << "2. Sumar elementos\n";
        cout << "3. Modificar posicion\n";
        cout << "4. Salir\n";
        cout << "Opcion: ";
        cin >> opcion;

        switch(opcion) {

            case 1:
                for(int i = 0; i < 5; i++) {
                    cout << "Valor " << i << ": ";
                    cin >> arreglo[i];
                }
                llenos = 5;
                cout << "Arreglo lleno.\n";
                break;

            case 2:
                if(llenos < 5) {
                    cout << "Primero llene el arreglo.\n";
                } else {
                    int suma = 0;
                    for(int i = 0; i < 5; i++)
					suma += arreglo[i];
                    cout << "Suma: " << suma << endl;
                }
                break;

            case 3:
                if(llenos < 5) {
                    cout << "Primero llene el arreglo.\n";
                } else {
                    int posicion;
                    cout << "Posicion (0-4): ";
                    cin >> posicion;
                    if(posicion >= 0 && posicion < 5) {
                        cout << "Nuevo valor: ";
                        cin >> arreglo[posicion];
                        cout << "Actualizado.\n";
                    } else {
                        cout << "Posicion invalida.\n";
                    }
                }
                break;

            case 4:
                cout << "Fin del programa.\n";
                break;

            default:
                cout << "Opcion no valida.\n";
        }

    } while(opcion != 4);

    return 0;
}
