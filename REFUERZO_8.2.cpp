#include <iostream>
using namespace std;

double calcularDescuento(double precio, double porcentaje) {
    return precio * (porcentaje / 100.0);
}

double calcularTotalPagar(double precioBase, double descuentoFidelidad, double descuentoPromocional) {
    double precioDespuesFidelidad = precioBase - calcularDescuento(precioBase, descuentoFidelidad);
    double precioFinal = precioDespuesFidelidad - calcularDescuento(precioDespuesFidelidad, descuentoPromocional);
    return precioFinal;
}

int main() {
    double precioBase, descuentoFidelidad, descuentoPromocional;

    cout << "Ingrese el precio del plan mensual: $";
    cin >> precioBase;
    cout << "Ingrese el porcentaje de descuento por fidelidad: ";
    cin >> descuentoFidelidad;
    cout << "Ingrese el porcentaje de descuento promocional: ";
    cin >> descuentoPromocional;

    double totalPagar = calcularTotalPagar(precioBase, descuentoFidelidad, descuentoPromocional);
    cout << "El total a pagar después de los descuentos es: $" << totalPagar << endl;

    return 0;
}
