#include <iostream>
#include <cmath>
#include <string>

using namespace std;

struct fracionarios{
    float a,b,c,d;
    float divi1, divi2;
};

struct resultados{
    float suma, resta, multi;
    char sumaS[10], restaS[10], multiS[10];
};

void pedir(int &opc) {
    do{
        cout << "\033[31m--- CALCULADORA ---\033[0m" << endl;
        cout << "\033[32m-- Menu --\033[0m" <<endl;
        cout << "\033[34m1. Ingresar dos numeros enteros.\033[0m" << endl;
        cout << "\033[34m2. Ingresar dos numeros decimales.\033[0m" << endl;
        cout << "\033[34m3. Ingresar dos numeros fraccionarios.\033[0m"<< endl;
        cout << "\033[34mElije alguna de las opciones disponibles.\033[0m" << endl;
        cin >> opc;
        if(opc != 1 && opc != 2 && opc != 3) {
            cout << "POR FAVOR INGRESE SOLO (1-2-3)" << endl;
        }
    } while(opc != 1 && opc != 2 && opc != 3);
}

void clasificar(int opc, fracionarios &ab) {

    switch(opc){
        case 1:
            cout << "- Enteros -" << endl;
            cout << "Ingresa el primer valor." << endl;
            cin >> ab.a;
            cout <<  "Ingresa el segundo valor." << endl;
            cin >> ab.b;
            break;
        case 2:
            cout << "- Decimales -" << endl;
            cout << "Ingresa el primer valor." << endl;
            cin >> ab.a;
            cout <<  "Ingresa el segundo valor." << endl;
            cin >> ab.b;
            break;
        case 3:
            cout << "- Fracionarios -" << endl;
            cout << "Ingresa el numerador de la primera fraccion."<< endl; 
            cin >> ab.a;
            do{
                cout <<  "Ingresa el denominador de la primera fraccion."<< endl;
                cin >> ab.b;
                if(ab.b == 0){
                    cout << "No puedes ingresar 0 en el denominador. Elije otro numero." << endl;
                }
            }while(ab.b == 0);
            
            cout << "Ingresa el numerador de la segunda fraccion." << endl; 
            cin >> ab.c;
            do{
                cout <<  "Ingresa el denominador de la segunda fraccion." << endl;
                cin >> ab.d;
                if(ab.d == 0){
                    cout << "No puedes ingresar 0 en el denominador. Elije otro numero" << endl;
                }
            }while(ab.b == 0);

            ab.divi1 = ab.a / ab.b;
            ab.divi2 = ab.c / ab.d;

            break;
    }
}
void contarDijitos(resultados t){
    int contaE = 0;
    float suma1 = t.suma;
    float suma2 = t.suma;
    while(suma1 >= 1){
        suma1 = (int)suma1;
        suma1 /= 10;
        contaE++;
    }
    int contaD = 0;
    while(suma2 != 0){
        suma2 = suma2 - (int)suma2;
        suma2 *= 10;
        contaD++;
    }
    int denominador;
    denominador = pow(10, contaD);
    t.suma = t.suma * denominador;

    cout<<t.suma<<"/"<<denominador;
}

void mostrar(resultados t, int op) {
    switch(op) {
        case 1:
            cout << "El resultado de la suma es: " << t.suma << endl;
            break;
        case 2:
            cout << "El resultado de la resta es: " << t.resta << endl;
            break;
        case 3:
            cout << "El resultado de la multiplicacion es: " << t.multi << endl;
            break;
    }
}
void elegir(int &opc){

    do{
        cout << "--- MENU CALCULADORA ---" << endl;
        cout << "1. Sumar." << endl;
        cout << "2. Restar." << endl;
        cout << "3. Multiplicar."<< endl;
        cout << "4. Finalizar el programa." << endl;
        cin >> opc;
        if(opc < 1 || opc > 4) {
            cout << "Opcion no valida. Intente de nuevo." << endl;
        }
    }while(opc < 1 || opc > 4);

}
/*void numerosString(resultados &ts){
    ts.sumaS = to_string(ts.suma);
    ts.restaS = to_string(ts.resta);
    ts.multiS = to_string(ts.multi);

    cout<<ts.sumaS;
}*/
/*void contarDijitos(resultados ts){
    if(ts.suma > 1.0){

    }
}*/
void calcular(int opc1, int opc2, fracionarios ab, resultados &t){

    if(opc1 == 1 || opc1 == 2 ){
        switch(opc2){
            case 1:
                t.suma = ab.a +  ab.b;
                break;
            case 2:
                t.resta = ab.a - ab.b;
                break;
            case 3:
                t.multi = ab.a * ab.b;
                break;
        }  
    }else{
        switch(opc2){
            case 1:
                t.suma = ab.divi1 +  ab.divi2;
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

int main(){
    int opc1 = 0, opc2 = 0;
    fracionarios valores;
    resultados total;
    pedir(opc1);
    clasificar(opc1, valores);
    do{
        elegir(opc2);
        if(opc2 != 4){
            calcular(opc1, opc2, valores, total);
            mostrar(total, opc2);
            contarDijitos(total);
        }
    }while(opc2 != 4);
    cout << "Programa finalizado." << endl;
}