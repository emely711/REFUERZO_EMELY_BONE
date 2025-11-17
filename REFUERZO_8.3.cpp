#include <iostream>
using namespace std;

int main() {
    int opcion;
    do {
        cout << "\n=== CLARO EP - Servicios ===\n";
        cout << "1. Telefonia Fija (7.99)\n";
        cout << "2. TV Satelital (28.50)\n";
        cout << "3. Internet Hogar (18.00)\n";
        cout << "4. Salir\n";
        cout << "Seleccione un servicio: ";
        cin >> opcion;

        if(opcion < 1 || opcion > 4){
            cout << "Opcion invalida, intente de nuevo.\n";
            continue;
        }
        if(opcion == 4) break;

        double precioBase = 0.0;
        string nombreServicio;

        if(opcion == 1){
            precioBase = 7.99;
            nombreServicio = "Telefonia Fija";
        } else if(opcion == 2){
            precioBase = 28.50;
            nombreServicio = "TV Satelital";
        } else if(opcion == 3){
            precioBase = 18.00;
            nombreServicio = "Internet Hogar";
        }

        double IVA = precioBase * 0.15;
        double ICE = 0.0;
        if(opcion == 2) ICE = precioBase * 0.15;

        double precioConImpuestos = precioBase + IVA + ICE;

        int edad;
        cout << "Ingrese su edad: ";
        cin >> edad;
        while(edad <= 0){
            cout << "Edad invalida. Ingrese nuevamente: ";
            cin >> edad;
        }

        double descuentoTerceraEdad = 0.0;
        if(edad > 65){
            descuentoTerceraEdad = precioBase * 0.5;
        }

        double precioFinalMensual = precioConImpuestos - descuentoTerceraEdad;

        double costoInstalacion = 120.0;
        cout << "Metodo de pago para instalacion (1=Tarjeta credito, 2=Efectivo, 3=Otro): ";
        int metodoPago;
        cin >> metodoPago;
        while(metodoPago < 1 || metodoPago > 3){
            cout << "Metodo invalido. Ingrese nuevamente: ";
            cin >> metodoPago;
        }

        if(metodoPago == 1) costoInstalacion *= 0.5;
        else if(metodoPago == 2) costoInstalacion *= 0.9;

        cout << "\n--- Resumen del Servicio ---\n";
        cout << "Servicio: " << nombreServicio << "\n";
        cout << "Precio base: " << precioBase << "\n";
        cout << "IVA: " << IVA << "\n";
        if(opcion == 2) cout << "ICE: " << ICE << "\n";
        if(descuentoTerceraEdad > 0) cout << "Descuento tercera edad: " << descuentoTerceraEdad << "\n";
        cout << "Precio mensual a pagar: " << precioFinalMensual << "\n";
        cout << "Costo final de instalacion: " << costoInstalacion << "\n";

    } while(opcion != 4);

    cout << "Gracias por usar CLARO EP.\n";
    return 0;
}
