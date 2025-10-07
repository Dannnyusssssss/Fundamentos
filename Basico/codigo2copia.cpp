#include <iostream>
#include <vector>
using namespace std;

struct Empleado {
    int horasTrabajadas;
    bool esEstudiante;
    float sueldo;
};

float calcularValorHora(float sbu) {
    return sbu / 160.0;
}

float calcularSueldo(int horas, bool estudiante, float valorHora) {
    if (estudiante) {
        valorHora *= 1.15;  // Aumento del 15%
    }
    return horas * valorHora;
}

int main() {
    float sbu;
    cout << "Ingrese el Salario Básico Unificado (SBU) del año en curso: ";
    cin >> sbu;

    vector<Empleado> empleados;
    int opcion;

    do {
        cout << "\n----- MENU -----\n";
        cout << "1) Ingresar datos de empleado\n";
        cout << "2) Calcular total a pagar a todos los empleados\n";
        cout << "3) Salir\n";
        cout << "Seleccione una opción: ";
        cin >> opcion;

        if (opcion == 1) {
            Empleado emp;
            cout << "Ingrese horas trabajadas en la semana: ";
            cin >> emp.horasTrabajadas;

            char esEstu;
            cout << "¿Es estudiante? (s/n): ";
            cin >> esEstu;
            emp.esEstudiante = (esEstu == 's' || esEstu == 'S');

            float valorHora = calcularValorHora(sbu);
            emp.sueldo = calcularSueldo(emp.horasTrabajadas, emp.esEstudiante, valorHora);

            cout << "Sueldo a pagar: $" << emp.sueldo << endl;

            empleados.push_back(emp);
        }
        else if (opcion == 2) {
            float total = 0;
            for (const auto& emp : empleados) {
                total += emp.sueldo;
            }
            cout << "Total a pagar a todos los empleados: $" << total << endl;
        }
        else if (opcion == 3) {
            cout << "Saliendo del programa. ¡Gracias!\n";
        }
        else {
            cout << "Opción no válida. Intente de nuevo.\n";
        }

    } while (opcion != 3);

    return 0;
}
