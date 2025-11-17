#include <iostream>
using namespace std;


void ingresarDatos(float precios[], int tamaño){
    cout << "Ingrese los precios:\n";
    for(int i = 0; i < tamaño; i++){
        cout << "Precio " << i + 1 << ": ";
        cin >> precios[i];
    }
}

void encontrarMayorMenor(float precios[], int tamaño, float &mayor, float &menor){
    mayor = precios[0];
    menor = precios[0];
    for(int i = 1; i < tamaño; i++){
        if(precios[i] > mayor) mayor = precios[i];
        if(precios[i] < menor) menor = precios[i];
    }
}

void mostrarDatosProgramador(){
    cout << "\n--- Datos del programador ---\n";
    cout << "Nombre: Emely Bone\n";
    cout << "Estudiante de Programacion\n";
    cout << "Curso: C++ Basico\n";
}

void calcularDescuento(){
    char nombreProducto[50];
    float precio, precioFinal;
    
    cout << "\nIngrese el nombre del producto (sin espacios): ";
    cin >> nombreProducto;
    
    cout << "Ingrese el precio del producto: ";
    cin >> precio;
    
    if(precio > 1000){
        precioFinal = precio - (precio * 0.10);
        cout << "El precio final con 10% de descuento es: " << precioFinal << endl;
    } else {
        cout << "No aplica descuento. Precio: " << precio << endl;
    }
}

int main(){
    const int tamaño = 8;   
    float precios[tamaño];
    float mayor, menor;
    
    ingresarDatos(precios, tamaño);
    encontrarMayorMenor(precios, tamaño, mayor, menor);
    
    cout << "\nEl precio mayor es: " << mayor << endl;
    cout << "El precio menor es: " << menor << endl;
    
    mostrarDatosProgramador();
    calcularDescuento();
    
    return 0;
}
