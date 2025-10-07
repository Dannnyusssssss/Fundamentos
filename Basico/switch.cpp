/* clase nueva el switch*/
// el switch se utiliza cuando ya se conozcan los caminos
// es una pregunta con opciones multiples
// no evalua una condicion, sigue un camino
// sentencia if, switch, for, ......, .....
// hago un menu, 1 ingresar datos, 2 mostrar resultados, 3 .......

#include <iostream>

using namespace std;

int main(){
    int numero;
    cout<<"Ingrese un digito" <<endl;
    cin>> numero;
    
    if(numero >=0 && numero < 10){
        switch (numero){
            case 0:
                numero = numero + 3; // variable acumuladora 
                cout<<"La respuesta es " <<numero;
                break;
            case 1:
                numero = numero -2*numero;
                cout<<"La respuesta es " <<numero;
                break;
            case 2:
                numero = numero*numero*numero*numero*numero;
                //numero = pow(numero, 5);
                cout<<"La respuesta es " <<numero;
                break;
            case 3:
                numero =  numero-2*numero;
                cout<<"La respuesta es" <<numero;
                break;
            case 4:
                numero = numero*numero*numero*numero*numero;
                cout<<"La respuesta es " <<numero;
                break;

        }
    }else(
        cout<<"No es un digito"
    );
    return 0;
}

