#include <iostream>
#include <string>

using namespace std;

int main() {
    string usuario, clave;

    string claveCorrecta = "2026_EEST2"; 

    cout << "Ingrese su usuario (admin, tecnico, alumno): ";
    cin >> usuario;
    cout << "Ingrese su clave: ";
    cin >> clave;

    if (clave == claveCorrecta) {
        
        if (usuario == "admin") {
            cout << "Acceso Total: Administrador del sistema." << endl;
        } 
        else if (usuario == "tecnico") {
            cout << "Acceso Medio: Mantenimiento y soporte tecnico." << endl;
        } 
        else if (usuario == "alumno") {
            cout << "Acceso Limitado: Consulta de notas y tareas." << endl;
        } 
        else {
            cout << "Usuario no reconocido." << endl;
        }

    } else {
        cout << "Clave incorrecta. Acceso denegado." << endl;
    }

    return 0;
}