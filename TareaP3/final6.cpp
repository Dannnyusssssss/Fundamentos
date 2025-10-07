#include <iostream>
#include <cmath>
#include <string>
#include <iomanip>

using namespace std;

struct fracionarios {
    float a, b, c, d;
    float divi1, divi2;
};

struct resultados {
    float suma, resta, multi;
};

// Función para calcular el MCD
int mcd(int a, int b) {
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void pedir(int &opc) {
    do {
        cout << "--- CALCULADORA ---" << endl;
        cout << "-- Menu --" << endl;
        cout << "1. Ingresar dos numeros (enteros o decimales)." << endl;
        cout << "2. Ingresar dos numeros fraccionarios." << endl;
        cout << "3. Salir del programa." << endl;
        cout << "Elije una opcion: ";
        cin >> opc;
        if(opc < 1 || opc > 3) {
            cout << "Opcion no valida. Intente de nuevo." << endl;
        }
    } while(opc < 1 || opc > 3);
}

void clasificar(int opc, fracionarios &ab) {
    if (opc == 1) {
        cout << "- Ingrese dos numeros -" << endl;
        cout << "Primer valor: ";
        cin >> ab.a;
        cout << "Segundo valor: ";
        cin >> ab.b;
    } 
    else if (opc == 2) {
        cout << "- Ingrese dos fracciones -" << endl;
        cout << "Primera fraccion:" << endl;
        cout << "  Numerador: ";
        cin >> ab.a;
        do {
            cout << "  Denominador: ";
            cin >> ab.b;
            if(ab.b == 0) {
                cout << "El denominador no puede ser cero. Escoge otro valor." << endl;
            }
        } while(ab.b == 0);
        
        cout << "Segunda fraccion:" << endl;
        cout << "  Numerador: ";
        cin >> ab.c;
        do {
            cout << "  Denominador: ";
            cin >> ab.d;
            if(ab.d == 0) {
                cout << "El denominador no puede ser cero. Escoge otro valor." << endl;
            }
        } while(ab.d == 0);

        ab.divi1 = ab.a / ab.b;
        ab.divi2 = ab.c / ab.d;
    }
}

void contarDijitos(resultados t, int op) {
    float numero;
    string operacion;

    // Seleccionar el resultado correcto según la operación
    switch (op) {
        case 1: numero = t.suma; operacion = "suma"; break;
        case 2: numero = t.resta; operacion = "resta"; break;
        case 3: numero = t.multi; operacion = "multiplicacion"; break;
    }

    cout << "\n=== Resultado de " << operacion << " ===" << endl;
    cout << fixed << setprecision(4) << "Decimal: " << numero << endl;

    // Valor absoluto para contar dígitos
    float numeroPos = numero;
    if (numeroPos < 0) numeroPos *= -1;

    // Contar dígitos enteros
    int enteros = 0;
    int parteEntera = (int)numeroPos;
    if (parteEntera == 0) enteros = 1;
    else {
        while (parteEntera > 0) {
            parteEntera /= 10;
            enteros++;
        }
    }

    // Contar dígitos decimales (máx. 4 porque mostramos 4)
    int decimales = 0;
    float parteDecimal = numeroPos - (int)numeroPos;
    while (parteDecimal > 0.000001 && decimales < 4) {
        parteDecimal *= 10;
        parteDecimal -= (int)parteDecimal;
        decimales++;
    }

    cout << "Digitos enteros: " << enteros << endl;
    cout << "Digitos decimales: " << decimales << endl;

    // Calcular fracción grande (sin simplificar)
    if (decimales > 0) {
        int denominadorGrande = 1;
        for (int i = 0; i < decimales; i++) denominadorGrande *= 10;

        int numeradorGrande = (int)round(numero * denominadorGrande);
        cout << "Fraccion: " << numeradorGrande << "/" << denominadorGrande << endl;

        // Intentar simplificar
        int divisor = mcd(abs(numeradorGrande), denominadorGrande);
        if (divisor > 1) {
            int numeradorSimple = numeradorGrande / divisor;
            int denominadorSimple = denominadorGrande / divisor;
            cout << "Fraccion simplificada: " << numeradorSimple << "/" << denominadorSimple << endl;
        }
    } else {
        cout << "Fraccion: " << (int)numero << "/1" << endl;
    }
}

void elegirOperacion(int &opc) {
    do {
        cout << "\n--- Operaciones ---" << endl;
        cout << "1. Sumar" << endl;
        cout << "2. Restar" << endl;
        cout << "3. Multiplicar" << endl;
        cout << "4. Volver al menu principal" << endl;
        cout << "Seleccione una operacion: ";
        cin >> opc;
        if(opc < 1 || opc > 4) {
            cout << "Opcion no valida. Intente de nuevo." << endl;
        }
    } while(opc < 1 || opc > 4);
}

void calcular(int opc1, int opc2, fracionarios ab, resultados &t) {
    if(opc1 == 1) { // Números enteros o decimales
        switch(opc2) {
            case 1: t.suma = ab.a + ab.b; break;
            case 2: t.resta = ab.a - ab.b; break;
            case 3: t.multi = ab.a * ab.b; break;
        }  
    } else { // Fracciones
        switch(opc2) {
            case 1: t.suma = ab.divi1 + ab.divi2; break;
            case 2: t.resta = ab.divi1 - ab.divi2; break;
            case 3: t.multi = ab.divi1 * ab.divi2; break;
        }
    }
}

int main() {
    int opc_principal, opc_operacion;
    fracionarios valores;
    resultados total;
    
    do {
        pedir(opc_principal);
        
        if(opc_principal != 3) {
            clasificar(opc_principal, valores);
            
            do {
                elegirOperacion(opc_operacion);
                
                if(opc_operacion != 4) {
                    calcular(opc_principal, opc_operacion, valores, total);
                    contarDijitos(total, opc_operacion);
                }
            } while(opc_operacion != 4);
        }
        
    } while(opc_principal != 3);
    
    cout << "\nPrograma finalizado. Gracias por usar la calculadora!" << endl;
    return 0;
}
