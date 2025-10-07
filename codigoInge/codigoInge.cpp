#include <iostream>
#include <cstdio>
#include <cstring>
#include <cctype>
using namespace std;

struct parcial {
    float notas[30];
    int cantidadT;
    float promedio;
};

struct estudiante {
    char nombres[100];
    char apellidos[100];
    char cedula[10];
    parcial parcial1, parcial2, parcial3;
};

struct curso {
    char materia[100];
    int cantidadA;
    estudiante myCurso[50];
};

// Validar que todo sea mayúsculas (no muy útil, pero según tu lógica)
bool validar(char mensaje[]) {
    int i = 0, contarLe = 0;
    while (mensaje[i] != '\0') {
        if (mensaje[i] >= 65 && mensaje[i] <= 90) {
            contarLe++;
        }
        i++;
    }
    return contarLe == strlen(mensaje);
}

void guardarEstudiante(estudiante* estu) {
    do {
        puts("Ingresa el nombre del estudiante: ");
        fgets(estu->nombres, sizeof(estu->nombres), stdin);
        estu->nombres[strcspn(estu->nombres, "\n")] = '\0'; // Eliminar salto de línea

        // Convertir a mayúsculas
        for (int i = 0; i < strlen(estu->nombres); i++) {
            estu->nombres[i] = toupper(estu->nombres[i]);
        }
    } while (!validar(estu->nombres));

    puts("Ingresa el apellido del estudiante:");
    fgets(estu->apellidos, sizeof(estu->apellidos), stdin);
    estu->apellidos[strcspn(estu->apellidos, "\n")] = '\0';
}

bool ingresarPrimerPar(char apellido[], curso& myCurso) {
    bool aux = false;
    for (int i = 0; i < myCurso.cantidadA; i++) {
        if (strcmp(apellido, myCurso.myCurso[i].apellidos) == 0) {
            aux = true;
            cout << "Cuantas notas tiene?" << endl;
            cin >> myCurso.myCurso[i].parcial1.cantidadT;
            cin.ignore();
            for (int j = 0; j < myCurso.myCurso[i].parcial1.cantidadT; j++) {
                cout << "Ingresa la nota " << j + 1 << ": ";
                cin >> myCurso.myCurso[i].parcial1.notas[j];
            }
        }
    }
    return aux;
}

float calcularPromedio(int parcial, curso curs) {
    float sumaT = 0;

    for (int i = 0; i < curs.cantidadA; i++) {
        float suma = 0;

        switch (parcial) {
            case 1:
                for (int j = 0; j < curs.myCurso[i].parcial1.cantidadT; j++) {
                    suma += curs.myCurso[i].parcial1.notas[j];
                }
                curs.myCurso[i].parcial1.promedio = suma / curs.myCurso[i].parcial1.cantidadT;
                sumaT += curs.myCurso[i].parcial1.promedio;
                break;

            case 2:
                for (int j = 0; j < curs.myCurso[i].parcial2.cantidadT; j++) {
                    suma += curs.myCurso[i].parcial2.notas[j];
                }
                curs.myCurso[i].parcial2.promedio = suma / curs.myCurso[i].parcial2.cantidadT;
                sumaT += curs.myCurso[i].parcial2.promedio;
                break;

            case 3:
                for (int j = 0; j < curs.myCurso[i].parcial3.cantidadT; j++) {
                    suma += curs.myCurso[i].parcial3.notas[j];
                }
                curs.myCurso[i].parcial3.promedio = suma / curs.myCurso[i].parcial3.cantidadT;
                sumaT += curs.myCurso[i].parcial3.promedio;
                break;
        }
    }

    return (curs.cantidadA > 0) ? (sumaT / curs.cantidadA) : 0;
}

int main() {
    curso fundamentos;

    cout << "Ingresa el nombre de la materia:" << endl;
    fgets(fundamentos.materia, sizeof(fundamentos.materia), stdin);
    fundamentos.materia[strcspn(fundamentos.materia, "\n")] = '\0';

    cout << "Cuántos alumnos son" << endl;
    cin >> fundamentos.cantidadA;
    cin.ignore();

    for (int i = 0; i < fundamentos.cantidadA; i++) {
        guardarEstudiante(&fundamentos.myCurso[i]);
    }

    char buscarApellido[100];
    cout << "Ingresa el apellido del estudiante para registrar notas del primer parcial: ";
    fgets(buscarApellido, sizeof(buscarApellido), stdin);
    buscarApellido[strcspn(buscarApellido, "\n")] = '\0';

    if (ingresarPrimerPar(buscarApellido, fundamentos)) {
        cout << "Notas ingresadas correctamente." << endl;
    } else {
        cout << "Estudiante no encontrado." << endl;
    }

    float promedio = calcularPromedio(1, fundamentos);
    cout << "Promedio general del primer parcial: " << promedio << endl;

    return 0;
}