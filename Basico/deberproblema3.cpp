#include <iostream>
using namespace std;

int main() {
    int minutos;
    int dia;       // 1 = fin de semana, 2 = día laboral
    int turno;     // 1 = mañana, 2 = tarde
    float monto = 0, impuesto = 0, total = 0;

    cout << "--- CELLPHONE ---" << endl;

    // Ingreso y validación de minutos
    cout << "Ingresa la duración de la llamada en minutos: ";
    cin >> minutos;
    while (cin.fail() || minutos <= 0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Duración inválida. Ingrese minutos positivos: ";
        cin >> minutos;
    }

    // Cálculo del monto según duración
    if (minutos <= 3) {
        monto = 0.25;
    } else if (minutos <= 5) {
        monto = 0.25 + (minutos - 3) * 0.30;
    } else if (minutos <= 8) {
        monto = 0.25 + 2 * 0.30 + (minutos - 5) * 0.30;
    } else if (minutos <= 10) {
        monto = 0.25 + 2 * 0.30 + 3 * 0.30 + (minutos - 8) * 0.20;
    } else {
        monto = 0.25 + 2 * 0.30 + 3 * 0.30 + 2 * 0.20 + (minutos - 10) * 0.10;
    }

    // Ingreso y validación del día
    cout << "¿Fue fin de semana? (1 = Sí, 2 = No): ";
    cin >> dia;
    while (cin.fail() || (dia != 1 && dia != 2)) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Entrada inválida. Escriba 1 (Sí) o 2 (No): ";
        cin >> dia;
    }

    // Si no es fin de semana, preguntar el turno
    if (dia == 2) {
        cout << "¿En qué turno fue? (1 = Mañana, 2 = Tarde): ";
        cin >> turno;
        while (cin.fail() || (turno != 1 && turno != 2)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Entrada inválida. Ingrese 1 o 2: ";
            cin >> turno;
        }
    }

    // Cálculo del impuesto
    if (dia == 1) {
        impuesto = monto * 0.03;
    } else if (turno == 1) {
        impuesto = monto * 0.02;
    } else if (turno == 2) {
        impuesto = monto * 0.01;
    }

    total = monto + impuesto;

    // Resultados
    cout << "Monto base de la llamada: $" << monto << endl;
    cout << "Impuesto aplicado: $" << impuesto << endl;
    cout << "Total a pagar: $" << total << endl;

    return 0;
}
