#include <iostream>

using namespace std;

int main() {
    float promedio;
    int asistencia;

    cout << "Ingrese el promedio del alumno: ";
    cin >> promedio;
    cout << "Ingrese el porcentaje de asistencia (0-100): ";
    cin >> asistencia;

    if (promedio >= 8.0) {
        
        if (asistencia >= 85) {
            cout << "Resultado: Se otorga Beca Completa." << endl;
        } else {
            cout << "Resultado: Se otorga Beca Parcial (Asistencia baja)." << endl;
        }

    } else {
        cout << "Resultado: Beca Rechazada por promedio insuficiente." << endl;
    }

    return 0;
}