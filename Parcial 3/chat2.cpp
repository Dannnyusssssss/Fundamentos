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

// Función para calcular el Máximo Común Divisor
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
        cout << "\033[32m-- Menu Principal --\033[0m" << endl;
        cout << "\033[34m1. Ingresar dos numeros enteros.\033[0m" << endl;
        cout << "\033[34m2. Ingresar dos numeros decimales.\033[0m" << endl;
        cout << "\033[34m3. Ingresar dos numeros fraccionarios.\033[0m" << endl;
        cout << "\033[34m4. Finalizar programa.\033[0m" << endl;
        cout << "\033[34mElije alguna de las opciones disponibles.\033[0m" << endl;
        cin >> opc;
        if(opc < 1 || opc > 4) {
            cout << "POR FAVOR INGRESE SOLO (1-4)" << endl;
        }
    } while(opc < 1 || opc > 4);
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

void mostrar(resultados t, int op) {
    float resultado;
    string operacion;
    
    switch(op) {
        case 1:
            resultado = t.suma;
            operacion = "suma";
            break;
        case 2:
            resultado = t.resta;
            operacion = "resta";
            break;
        case 3:
            resultado = t.multi;
            operacion = "multiplicacion";
            break;
    }

    cout << "\nResultado de la " << operacion << ":\n";
    cout << "- Forma decimal: " << resultado << endl;

    // Convertir a fracción
    float parteDecimal = abs(resultado - (int)resultado);
    int mejorDenominador = 1;
    float tolerancia = 0.0001f;
    
    for(int d = 1; d <= 1000; d++) {
        float fraccion = round(parteDecimal * d) / d;
        if(abs(fraccion - parteDecimal) < tolerancia) {
            mejorDenominador = d;
            break;
        }
    }
    
    int numerador = (int)resultado * mejorDenominador + round(parteDecimal * mejorDenominador);
    int denominador = mejorDenominador;

    // Simplificar la fracción
    int divisor = mcd(abs(numerador), abs(denominador));
    int numSimplificado = numerador / divisor;
    int denSimplificado = denominador / divisor;

    cout << "- Forma fraccionaria: " << numerador << "/" << denominador << endl;
    
    if(divisor != 1) {
        cout << "- Fraccion simplificada: " << numSimplificado << "/" << denSimplificado << endl;
    }

    // Mostrar como número mixto si es posible
    if(abs(numSimplificado) > denSimplificado && denSimplificado != 1) {
        int parteEntera = numSimplificado / denSimplificado;
        int nuevoNumerador = abs(numSimplificado) % denSimplificado;
        cout << "- Numero mixto: " << parteEntera << " " << nuevoNumerador << "/" << denSimplificado << endl;
    }
}

void elegir(int &opc) {
    do {
        cout << "\n--- MENU DE OPERACIONES ---" << endl;
        cout << "1. Sumar." << endl;
        cout << "2. Restar." << endl;
        cout << "3. Multiplicar." << endl;
        cout << "4. Volver al menu principal." << endl;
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
    
    do {
        pedir(opc1);
        
        if(opc1 != 4) {  // Solo si no eligió salir
            clasificar(opc1, valores);
            
            do {
                elegir(opc2);
                if(opc2 != 4) {
                    calcular(opc1, opc2, valores, total);
                    mostrar(total, opc2);
                }
            } while(opc2 != 4);
        }
        
    } while(opc1 != 4);
    
    cout << "Programa finalizado. ¡Hasta luego!" << endl;
    return 0;
}