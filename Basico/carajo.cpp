#include <iostream>

using namespace std;

int main() {
    int op, horas, estudiante, totalEmpleados = 0;
    float sbu = 470, sueldo = 0, pagoHora, totalSueldo = 0;

    pagoHora = sbu / 160.0;

    do {
        cout << "\nEMPRESA LA DELICIA" << endl;
        cout << "--- MENU ---" << endl;
        cout << "1. Ingresar empleado" << endl;
        cout << "2. Mostrar total a pagar" << endl;
        cout << "3. Salir" << endl;

        cout << "Elige una opción: ";
        cin >> op;

        // Validar opción del menú
        while (cin.fail() || (op != 1 && op != 2 && op != 3)) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Entrada inválida. Ingresa una opción válida (1-3): ";
            cin >> op;
        }

        switch(op) {
            case 1:
                cout << "Ingrese las horas trabajadas por el empleado: ";
                cin >> horas;

                // Validar que horas sea número positivo
                while (cin.fail() || horas < 0) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Entrada inválida. Ingrese horas válidas: ";
                    cin >> horas;
                }

                cout << "¿El empleado es estudiante? (Si = 11, No = 10): ";
                cin >> estudiante;

                // Validar que ingrese 10 o 11 solamente
                while (cin.fail() || (estudiante != 10 && estudiante != 11)) {
                    cin.clear();
                    cin.ignore(1000, '\n');
                    cout << "Entrada inválida. Escriba 11 para Sí o 10 para No: ";
                    cin >> estudiante;
                }

                // Cálculo del sueldo
                if(estudiante == 11){
                    sueldo = horas * pagoHora + horas * (pagoHora * 15) / 100;
                } else {
                    sueldo = horas * pagoHora;
                }

                cout << "Sueldo mensual del empleado: $" << sueldo << endl;

                totalSueldo += sueldo;
                totalEmpleados += 1;
                break;

            case 2:
                if(totalEmpleados > 0){
                    cout << "Total empleados ingresados: " << totalEmpleados << endl;
                    cout << "Total sueldo a pagar: $" << totalSueldo << endl;
                } else {
                    cout << "Debe ingresar al menos un empleado primero." << endl;
                }
                break;

            case 3:
                cout << "Fin del programa." << endl;
                break;
        }

    } while(op != 3);

    return 0;
}
