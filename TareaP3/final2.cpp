#include <iostream>
#include <cmath>
#include <string>

using namespace std;

struct fracionarios {
    float a, b, c, d;
    float divi1, divi2;
};

struct resultados {
    float suma, resta, multi;
};

// Funcion para calcular el MCD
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
        cout << "1. Ingresar dos numeros enteros." << endl;
        cout << "2. Ingresar dos numeros decimales." << endl;
        cout << "3. Ingresar dos numeros fraccionarios." << endl;
        cout << "4. Salir del programa." << endl;
        cout << "Elije una opcion: ";
        cin >> opc;
        if(opc < 1 || opc > 4) {
            cout << "Opcion no valida. Intente de nuevo." << endl;
        }
    } while(opc < 1 || opc > 4);
}

void clasificar(int opc, fracionarios &ab) {
    switch(opc) {
        case 1:
            cout << "- Ingrese dos enteros -" << endl;
            cout << "Primer valor: ";
            cin >> ab.a;
            cout << "Segundo valor: ";
            cin >> ab.b;
            break;
        case 2:
            cout << "- Ingrese dos decimales -" << endl;
            cout << "Primer valor: ";
            cin >> ab.a;
            cout << "Segundo valor: ";
            cin >> ab.b;
            break;
        case 3:
            cout << "- Ingrese dos fracciones -" << endl;
            cout << "Primera fraccion:" << endl;
            cout << "  Numerador: ";
            cin >> ab.a;
            do {
                cout << "  Denominador: ";
                cin >> ab.b;
                if(ab.b == 0) {
                    cout << "El denominador no puede ser cero. Intente nuevamente." << endl;
                }
            } while(ab.b == 0);
            
            cout << "Segunda fraccion:" << endl;
            cout << "  Numerador: ";
            cin >> ab.c;
            do {
                cout << "  Denominador: ";
                cin >> ab.d;
                if(ab.d == 0) {
                    cout << "El denominador no puede ser cero. Intente nuevamente." << endl;
                }
            } while(ab.d == 0);

            ab.divi1 = ab.a / ab.b;
            ab.divi2 = ab.c / ab.d;
            break;
    }
}

void contarDijitos(resultados t, int op) {
    float numero;
    string operacion;
    
    switch(op) {
        case 1: 
            numero = t.suma;
            operacion = "suma";
            break;
        case 2:
            numero = t.resta;
            operacion = "resta";
            break;
        case 3:
            numero = t.multi;
            operacion = "multiplicacion";
            break;
    }

    // Contar dígitos enteros
    int enteros = numero == 0 ? 1 : log10(abs(numero)) + 1;
    if(numero < 1.0f && numero > -1.0f) enteros = 1;

    // Mostrar el número con exactamente 2 decimales (para casos como 548.04)
    cout.precision(10); // Precisión suficiente para evitar notación científica
    cout << "\n=== Resultado de " << operacion << " ===" << endl;
    cout << "Decimal: " << fixed << numero << endl;

    // Determinar decimales REALES ingresados (sin ceros adicionales)
    string numStr = to_string(numero);
    size_t punto = numStr.find('.');
    int decimales = 0;
    
    if(punto != string::npos) {
        // Cortar la cadena después del segundo decimal
        numStr = numStr.substr(0, punto + 3); // +3 para incluir el punto y 2 dígitos
        decimales = 2; // Forzamos 2 decimales exactos
    }

    // Reconvertir a número para asegurar precisión
    numero = stof(numStr);
    
    // Crear fracción exacta (548.04 → 54804/100)
    int denominador = pow(10, decimales);
    int numerador = round(numero * denominador);

    // Simplificar
    int divisor = mcd(abs(numerador), abs(denominador));
    int num_simp = numerador / divisor;
    int den_simp = denominador / divisor;

    // Mostrar resultados
    cout << "Digitos enteros: " << enteros << endl;
    cout << "Digitos decimales: " << decimales << endl;
    cout << "Fraccion exacta: " << numerador << "/" << denominador << endl;
    
    if (divisor != 1) {
        cout << "Fraccion simplificada: " << num_simp << "/" << den_simp << endl;
    }

    if (abs(num_simp) > den_simp && den_simp != 1) {
        int entero = num_simp / den_simp;
        int residuo = abs(num_simp) % den_simp;
        cout << "Numero mixto: " << entero << " " << residuo << "/" << den_simp << endl;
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
    if(opc1 == 1 || opc1 == 2) {
        switch(opc2) {
            case 1:
                t.suma = ab.a + ab.b;
                break;
            case 2:
                t.resta = ab.a - ab.b;
                break;
            case 3:
                t.multi = ab.a * ab.b;
                break;
        }  
    } else {
        switch(opc2) {
            case 1:
                t.suma = ab.divi1 + ab.divi2;
                break;
            case 2:
                t.resta = ab.divi1 - ab.divi2;
                break;
            case 3:
                t.multi = ab.divi1 * ab.divi2;
                break;
        }
    }
}

int main() {
    int opc_principal, opc_operacion;
    fracionarios valores;
    resultados total;
    
    do {
        pedir(opc_principal);
        
        if(opc_principal != 4) {
            clasificar(opc_principal, valores);
            
            do {
                elegirOperacion(opc_operacion);
                
                if(opc_operacion != 4) {
                    calcular(opc_principal, opc_operacion, valores, total);
                    contarDijitos(total, opc_operacion);
                }
            } while(opc_operacion != 4);
        }
        
    } while(opc_principal != 4);
    
    cout << "\nPrograma finalizado. Gracias por usar la calculadora!" << endl;
    return 0;
}