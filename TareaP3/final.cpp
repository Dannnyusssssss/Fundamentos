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
    char sumaS[10], restaS[10], multiS[10];
};

// Función para calcular el MCD (necesaria para simplificar)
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
        cout << "\033[31m--- CALCULADORA ---\033[0m" << endl;
        cout << "\033[32m-- Menu --\033[0m" << endl;
        cout << "\033[34m1. Ingresar dos numeros enteros.\033[0m" << endl;
        cout << "\033[34m2. Ingresar dos numeros decimales.\033[0m" << endl;
        cout << "\033[34m3. Ingresar dos numeros fraccionarios.\033[0m" << endl;
        cout << "\033[34mElije alguna de las opciones disponibles.\033[0m" << endl;
        cin >> opc;
        if(opc != 1 && opc != 2 && opc != 3) {
            cout << "POR FAVOR INGRESE SOLO (1-2-3)" << endl;
        }
    } while(opc != 1 && opc != 2 && opc != 3);
}

void clasificar(int opc, fracionarios &ab) {
    switch(opc) {
        case 1:
            cout << "- Enteros -" << endl;
            cout << "Ingresa el primer valor." << endl;
            cin >> ab.a;
            cout << "Ingresa el segundo valor." << endl;
            cin >> ab.b;
            break;
        case 2:
            cout << "- Decimales -" << endl;
            cout << "Ingresa el primer valor." << endl;
            cin >> ab.a;
            cout << "Ingresa el segundo valor." << endl;
            cin >> ab.b;
            break;
        case 3:
            cout << "- Fraccionarios -" << endl;
            cout << "Ingresa el numerador de la primera fraccion." << endl; 
            cin >> ab.a;
            do {
                cout << "Ingresa el denominador de la primera fraccion." << endl;
                cin >> ab.b;
                if(ab.b == 0) {
                    cout << "No puedes ingresar 0 en el denominador. Elije otro numero." << endl;
                }
            } while(ab.b == 0);
            
            cout << "Ingresa el numerador de la segunda fraccion." << endl; 
            cin >> ab.c;
            do {
                cout << "Ingresa el denominador de la segunda fraccion." << endl;
                cin >> ab.d;
                if(ab.d == 0) {
                    cout << "No puedes ingresar 0 en el denominador. Elije otro numero" << endl;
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

    // Manejo especial para decimales
    string numStr = to_string(numero);
    size_t punto = numStr.find('.');
    int decimales = 0;
    
    if(punto != string::npos) {
        // Eliminar ceros no significativos al final
        numStr = numStr.substr(0, numStr.find_last_not_of('0') + 1);
        decimales = numStr.length() - punto - 1;
        decimales = min(decimales, 6); // Limitar a 6 decimales
    }

    // Crear fracción exacta
    int denominador = pow(10, decimales);
    int numerador = round(numero * denominador);

    // Ajuste para resultados de multiplicación
    if(op == 3) { // Si es multiplicación
        // Buscar fracciones más simples para decimales comunes
        const float tolerancia = 0.0001f;
        if(fabs(numero - round(numero * 10000)/10000) < tolerancia) {
            denominador = 10000;
            numerador = round(numero * denominador);
        }
    }

    // Simplificar fracción
    int divisor = mcd(abs(numerador), abs(denominador));
    int num_simp = numerador / divisor;
    int den_simp = denominador / divisor;

    // Mostrar resultados
    cout << "\n=== Resultado de " << operacion << " ===" << endl;
    cout << "Forma decimal: " << numero << endl;
    cout << "Dígitos enteros: " << enteros << endl;
    cout << "Dígitos decimales: " << decimales << endl;
    cout << "Fracción: " << numerador << "/" << denominador << endl;
    
    if (divisor != 1) {
        cout << "Fracción simplificada: " << num_simp << "/" << den_simp << endl;
    }

    if (abs(num_simp) > den_simp && den_simp != 1) {
        int entero = num_simp / den_simp;
        int residuo = abs(num_simp) % den_simp;
        cout << "Número mixto: " << entero << " " << residuo << "/" << den_simp << endl;
    }
}

void mostrar(resultados t, int op) {
    contarDijitos(t, op); // Llama a la función mejorada
}

void elegir(int &opc) {
    do {
        cout << "--- MENU CALCULADORA ---" << endl;
        cout << "1. Sumar." << endl;
        cout << "2. Restar." << endl;
        cout << "3. Multiplicar." << endl;
        cout << "4. Finalizar el programa." << endl;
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
    int opc1 = 0, opc2 = 0;
    fracionarios valores;
    resultados total;
    pedir(opc1);
    clasificar(opc1, valores);
    do {
        elegir(opc2);
        if(opc2 != 4) {
            calcular(opc1, opc2, valores, total);
            mostrar(total, opc2);
        }
    } while(opc2 != 4);
    cout << "Programa finalizado." << endl;
    return 0;
}