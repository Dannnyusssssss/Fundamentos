#include <iostream>
#include <cmath>

using namespace std;

// Función para calcular el MCD (usado para simplificar fracciones)
int mcd(int a, int b) {
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

struct Fraccion {
    int numerador;
    int denominador;
};

struct resultados {
    Fraccion suma, resta, multi;
};

void pedirDenominador(int &denominador) {
    do {
        cin >> denominador;
        if(denominador == 0) {
            cout << "Error: El denominador no puede ser cero. Ingrese otro valor: ";
        }
    } while(denominador == 0);
}

void clasificar(int opc, Fraccion &f1, Fraccion &f2) {
    switch(opc) {
        case 1: // Enteros
            cout << "Ingrese el primer entero: ";
            cin >> f1.numerador;
            f1.denominador = 1;
            
            cout << "Ingrese el segundo entero: ";
            cin >> f2.numerador;
            f2.denominador = 1;
            break;
            
        case 2: // Decimales
            float temp;
            cout << "Ingrese el primer decimal: ";
            cin >> temp;
            f1.numerador = temp * 100000; // Para convertir a fracción
            f1.denominador = 100000;
            
            cout << "Ingrese el segundo decimal: ";
            cin >> temp;
            f2.numerador = temp * 100000;
            f2.denominador = 100000;
            break;
            
        case 3: // Fraccionarios
            cout << "Primera fracción:\n";
            cout << "  Numerador: ";
            cin >> f1.numerador;
            cout << "  Denominador: ";
            pedirDenominador(f1.denominador);
            
            cout << "Segunda fracción:\n";
            cout << "  Numerador: ";
            cin >> f2.numerador;
            cout << "  Denominador: ";
            pedirDenominador(f2.denominador);
            break;
    }
}

void simplificar(Fraccion &f) {
    int divisor = mcd(abs(f.numerador), abs(f.denominador));
    f.numerador /= divisor;
    f.denominador /= divisor;
}

void mostrarResultado(Fraccion f, const string &operacion) {
    simplificar(f); // Simplificamos primero
    
    cout << "\nResultado de " << operacion << ":\n";
    
    // 1. Mostrar como fracción
    cout << "- Fracción: " << f.numerador << "/" << f.denominador << endl;
    
    // 2. Mostrar como número mixto (si es posible)
    if(abs(f.numerador) > abs(f.denominador) && f.denominador != 1) {
        int entero = f.numerador / f.denominador;
        int nuevoNum = abs(f.numerador) % abs(f.denominador);
        cout << "- Número mixto: " << entero << " " << nuevoNum << "/" << f.denominador << endl;
    }
    
    // 3. Mostrar forma decimal
    cout << "- Decimal: " << (float)f.numerador / f.denominador << endl;
    
    // 4. Indicar si está simplificado
    if(mcd(abs(f.numerador), abs(f.denominador)) == 1) {
        cout << "- La fracción ya está simplificada\n";
    } else {
        cout << "- La fracción se simplificó\n";
    }
}

void calcular(Fraccion f1, Fraccion f2, resultados &res) {
    // Suma
    res.suma.numerador = f1.numerador * f2.denominador + f2.numerador * f1.denominador;
    res.suma.denominador = f1.denominador * f2.denominador;
    
    // Resta
    res.resta.numerador = f1.numerador * f2.denominador - f2.numerador * f1.denominador;
    res.resta.denominador = f1.denominador * f2.denominador;
    
    // Multiplicación
    res.multi.numerador = f1.numerador * f2.numerador;
    res.multi.denominador = f1.denominador * f2.denominador;
}

int main() {
    int opc;
    Fraccion f1, f2;
    resultados res;
    
    cout << "--- CALCULADORA AVANZADA ---\n";
    cout << "1. Operar con enteros\n2. Operar con decimales\n3. Operar con fracciones\n";
    cout << "Seleccione: ";
    cin >> opc;
    
    clasificar(opc, f1, f2);
    calcular(f1, f2, res);
    
    // Mostrar todos los resultados
    mostrarResultado(res.suma, "suma");
    mostrarResultado(res.resta, "resta");
    mostrarResultado(res.multi, "multiplicación");
    
    return 0;
}