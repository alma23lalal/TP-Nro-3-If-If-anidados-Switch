#include <iostream>
using namespace std;

int main() {
    string usuario, contraseña;

    cout << "Ingrese el usuario: ";
    cin >> usuario;

    cout << "Ingrese la contraseña: ";
    cin >> contraseña;

    if (usuario == "admin" && contraseña == "1234") {
        cout << "Acceso permitido";
    }
    else {
        cout << "Usuario o contraseña incorrectos";
    }

    return 0;
}=