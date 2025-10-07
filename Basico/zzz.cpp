#include <iostream>
using namespace std;

int main() {
    float sbu, valorHora, sueldo, totalSueldo = 0;
    int opcion, horas, totalEmpleados = 0;
    char estudiante;

    cout << "Ingrese el Salario Basico Unificado (SBU): ";
    cin >> sbu;

    valorHora = sbu / 160.0; // Asegura división decimal

    do {
        cout << "\n--- MENU ---\n";
        cout << "1. Ingresar empleado\n";
        cout << "2. Mostrar total a pagar\n";
        cout << "3. Salir\n";
        cout << "Ingrese una opcion: ";
        cin >> opcion;

        switch (opcion) {
            case 1:
                cout << "Ingrese horas trabajadas: ";
                cin >> horas;

                cout << "¿Es estudiante? (s/n): ";
                cin >> estudiante;

                if (estudiante == 's' || estudiante == 'S') {
                    sueldo = horas * (valorHora * 1.15);
                } else {
                    sueldo = horas * valorHora;
                }

                cout << "Sueldo a pagar: $" << sueldo << endl;

                totalSueldo = totalSueldo + sueldo;
                totalEmpleados = totalEmpleados + 1;
                break;

            case 2:
                cout << "Total empleados ingresados: " << totalEmpleados << endl;
                cout << "Total general a pagar: $" << totalSueldo << endl;
                break;

            case 3:
                cout << "Saliendo del programa." << endl;
                break;

            default:
                cout << "Opcion no valida. Intente de nuevo." << endl;
        }

    } while (opcion != 3);

    return 0;
}
