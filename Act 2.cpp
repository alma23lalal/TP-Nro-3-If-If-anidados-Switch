 #include <iostream>
using namespace std;

int main() {
    float precio, subtotal, descuento, total;
    int cantidad;

    cout << "Ingrese el precio unitario: ";
    cin >> precio;

    cout << "Ingrese la cantidad comprada: ";
    cin >> cantidad;

    subtotal = precio * cantidad;

    if (cantidad < 5) {
        descuento = 0;
    }
    else if (cantidad <= 10) {
        descuento = subtotal * 0.10;
    }
    else {
        descuento = subtotal * 0.20;
    }

    total = subtotal - descuento;

    cout << "Subtotal: $" << subtotal << endl;
    cout << "Descuento: $" << descuento << endl;
    cout << "Total a pagar: $" << total << endl;

    return 0;
}