#include <iostream>

using namespace std;

int main() {
    double num1, num2;
    char operacion;

    cout << "Ingrese primer numero: ";
    cin >> num1;
    cout << "Ingrese operacion (+, -, *, /): ";
    cin >> operacion;
    cout << "Ingrese segundo numero: ";
    cin >> num2;

    switch (operacion) {
        case '+':
            cout << "Resultado: " << num1 + num2 << endl;
            break;
        case '-':
            cout << "Resultado: " << num1 - num2 << endl;
            break;
        case '*':
            cout << "Resultado: " << num1 * num2 << endl;
            break;
        case '/':

            if (num2 != 0) {
                cout << "Resultado: " << num1 / num2 << endl;
            } else {
                cout << "Error: No se puede dividir por cero." << endl;
            }
            break;
        default:
            cout << "Error: Operacion no valida." << endl;
            break;
    }

    return 0;
}