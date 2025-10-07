#include <iostream>
#include <cmath>

using namespace std;
// ---------------------------------------------------
// DEFINIMOS COLORES PARA UN MEJOR PRESENTACIÓN.
// ---------------------------------------------------
#define RESET   "\033[0m"
#define ROJO     "\033[31m"
#define VERDE   "\033[32m"
#define AMARRILLO  "\033[33m"
#define AZUL    "\033[34m"
#define MAGENTA "\033[35m"
#define CYAN    "\033[36m"
#define BLANCO   "\033[37m"

// ---------------------------------------------------
// ESTRUCTURAS A UTILIZAR.
// ---------------------------------------------------
struct fracionarios {
    float a, b, c, d;
    float divi1, divi2;
};

struct resultados {
    float suma, resta, multi;
};
// ---------------------------------------------------
// FUNCION QUE CALCULA EL MAXIMO COMUN DIVISOR.
// ---------------------------------------------------
int mcd(int a, int b) {
    while(b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
// ---------------------------------------------------
// FUNCION PEDIR DATOS.
// ---------------------------------------------------
void pedir(int &opc) {
    do {
        cout << AZUL << "--- CALCULADORA ---" << RESET << endl;
        cout << VERDE << "-- Menu --" << RESET << endl;
        cout << AMARRILLO << "1. Ingresar dos numeros (enteros o decimales)." << RESET << endl;
        cout << AMARRILLO << "2. Ingresar dos numeros fraccionarios." << RESET << endl;
        cout << ROJO << "3. Salir del programa." << RESET << endl;
        cout << MAGENTA << "Elije una opcion: "<< RESET;
        cin >> opc;
        if(opc < 1 || opc > 3) {
            cout << ROJO << "Opcion no valida. Intente de nuevo." << RESET << endl;
        }
    } while(opc < 1 || opc > 3);
}
// ---------------------------------------------------
// FUNCION QUE CLASIFICA LOS NUMEROS QUE EL USUARIO INGRESO.
// ---------------------------------------------------
void clasificar(int opc, fracionarios &ab) {
    if (opc == 1) {
        cout << VERDE << "- Ingresa los dos numeros -" << RESET << endl;
        cout << AMARRILLO << "Primer numero: " << RESET;
        cin >> ab.a;
        cout << AMARRILLO << "Segundo numero: "<< RESET;
        cin >> ab.b;
    } 
    else if (opc == 2) {
        cout << VERDE << "- Ingresa las dos fracciones -" << RESET << endl;
        cout << AMARRILLO <<"Primera fraccion:" << RESET << endl;
        cout << CYAN << "  Numerador: " << RESET;
        cin >> ab.a;
        do {
            cout << CYAN << "  Denominador: " <<RESET;
            cin >> ab.b;
            if(ab.b == 0) {
                cout << ROJO << "El denominador no puede ser cero. Escoge otro valor." << RESET << endl;
            }
        } while(ab.b == 0);
        
        cout << AMARRILLO << "Segunda fraccion:" << RESET << endl;
        cout << CYAN << "  Numerador: " << RESET;
        cin >> ab.c;
        do {
            cout << CYAN << "  Denominador: " <<RESET;
            cin >> ab.d;
            if(ab.d == 0) {
                cout << ROJO << "El denominador no puede ser cero. Escoge otro valor." << RESET << endl;
            }
        } while(ab.d == 0);

        ab.divi1 = ab.a / ab.b;
        ab.divi2 = ab.c / ab.d;
    }
}
// ---------------------------------------------------
// FUNCION QUE NOS IMPRIME LOS RESULTADOS 
// ---------------------------------------------------
void imprimir(resultados t, int op) {
    float numero;
    string operacion;

    switch (op) {
        case 1: numero = t.suma; operacion = "suma"; 
            break;
        case 2: numero = t.resta; operacion = "resta"; 
            break;
        case 3: numero = t.multi; operacion = "multiplicacion"; 
            break;
    }

    cout << AZUL << "\n--- Resultado de " << operacion << " ---" << RESET << endl;
    cout << VERDE << "En forma decimal: " << numero << RESET << endl;

    float numeroPos;
    if (numero < 0)
        numeroPos = -numero;
    else
        numeroPos = numero;

    int parteEntera = (int)numeroPos;
    float parteDecimal = numeroPos - parteEntera;

    int enteros = 0;
    if (parteEntera == 0)
        enteros = 1;
    else {
        int temp = parteEntera;
        while (temp > 0) {
            temp /= 10;
            enteros++;
        }
    }

    int decimales = 0;
    float decAux = parteDecimal;
    while (decAux > 0.00001 && decimales < 4) {
        decAux *= 10;
        decAux -= (int)decAux;
        decimales++;
    }

    if (decimales > 0) {
        int denominador = 1;
        for (int i = 0; i < decimales; i++) denominador *= 10;

        int numerador = (int)round(numero * denominador);
        cout << CYAN << "En fraccion: " << numerador << "/" << denominador << RESET << endl;

        int divisor = mcd(abs(numerador), denominador);
        if (divisor > 1) {
            int numeradorSimple = numerador / divisor;
            int denominadorSimple = denominador / divisor;
            cout << AMARRILLO << "En fraccion simplificada: " << numeradorSimple << "/" << denominadorSimple << RESET << endl;

            int enteroMixto = numeradorSimple / denominadorSimple;
            int residuo = abs(numeradorSimple) % denominadorSimple;
            if (abs(numeradorSimple) > denominadorSimple && residuo != 0) {
                cout << MAGENTA << "En numero mixto: " << enteroMixto << " " << residuo << "/" << denominadorSimple << RESET << endl;
            }
        }
    }
    else {
        cout << AZUL << "En fraccion: " << (int)numero << "/1" << RESET << endl;
    }
}
// ---------------------------------------------------
// FUNCION QUE MUESTRA UN MENU PARA QUE EL USUARIO ESCOJA SU OPERACION.
// ---------------------------------------------------
void elegirOperacion(int &opc) {
    do {
        cout << BLANCO << "\n--- Operaciones ---" << RESET << endl;
        cout << VERDE << "1. Sumar" << RESET << endl;
        cout << AMARRILLO << "2. Restar" << RESET << endl;
        cout << CYAN << "3. Multiplicar" << RESET << endl;
        cout << ROJO << "4. Volver al menu principal" << RESET <<endl;
        cout << MAGENTA << "Seleccione una operacion: " << RESET;
        cin >> opc;
        if(opc < 1 || opc > 4) {
            cout << ROJO << "Opcion no valida. Intente de nuevo." << RESET << endl;
        }
    } while(opc < 1 || opc > 4);
}
// ---------------------------------------------------
// FUNCION QUE HACE CALCULOS DE SUMA Y RESTA
// ---------------------------------------------------
void calcular(int opc1, int opc2, fracionarios ab, resultados &t) {
    if(opc1 == 1) { 
        switch(opc2) {
            case 1: t.suma = ab.a + ab.b; 
                break;
            case 2: t.resta = ab.a - ab.b; 
                break;
            case 3: t.multi = ab.a * ab.b; 
                break;
        }  
    } else { 
        switch(opc2) {
            case 1: t.suma = ab.divi1 + ab.divi2; 
                break;
            case 2: t.resta = ab.divi1 - ab.divi2; 
                break;
            case 3: t.multi = ab.divi1 * ab.divi2; 
                break;
        }
    }
}
// ---------------------------------------------------
// PROGRAMA PRINCIPAL
// ---------------------------------------------------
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
                    imprimir(total, opc_operacion);
                }
            } while(opc_operacion != 4);
        }
        
    } while(opc_principal != 3);
    
    cout << MAGENTA << "\nEl programa ha finalizado. Gracias por usar la calculadora!" << RESET << endl;
    return 0;
}
