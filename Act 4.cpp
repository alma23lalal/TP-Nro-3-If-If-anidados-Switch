#include <iostream>
using namespace std;

int main() {
    int opcion;

    cout << "===== MENU =====" << endl;
    cout << "1 - Saludar" << endl;
    cout << "2 - Mostrar fecha" << endl;
    cout << "3 - Mostrar mensaje motivador" << endl;
    cout << "4 - Salir" << endl;

    cout << "Ingrese una opcion: ";
    cin >> opcion;

    switch (opcion) {

        case 1:
            cout << "¡Hola! Bienvenido al programa.";
            break;

        case 2:
            cout << "Hoy es un gran dia para programar.";
            break;

        case 3:
            cout << "Nunca dejes de aprender.";
            break;

        case 4:
            cout << "Programa finalizado.";
            break;

        default:
            cout << "Opcion invalida.";
    }

    return 0;
}