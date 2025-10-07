#include <iostream>
#include <cmath>

using namespace std;

float pedirBase();
int pedirExponente();
//void mostrar(int, float, float, int);

float pedirBase(){
    float base;
    cout<<"Ingresa la base: "<<endl;
    cin>>base;
    return base;
}
int pedirExponente(){
    int exponente;
    cout<<"Ingresa el exponente: "<<endl;
    cin>>exponente;
    return exponente;
}
float potencia(int exponente, float base){
    float resultado = 1;
    for(int i = 0; i < exponente; i++){
        resultado =  resultado*base; 
    }
    return resultado;
}
int dijitos(float resultado){ 
    int pEntera = resultado;
    resultado = resultado - pEntera;
   cout<<resultado<<endl;
    int cantiD = 0;
    while(pEntera> 0){
        cantiD++;
        pEntera = pEntera/10;
    }
    
    int resta = 0, contador = 0;
    
    if(resultado < 1 && resultado > 0){
        do{
            resultado = resultado * 10;
            resta = resultado;
            resultado = resultado - resta;
            if(resta != 0){
                contador++;
            }
            if(resta == 0)
                
            break;
            
        }while(resultado - resta!= 0);
    }
    return cantiD + contador;
}
int main(){

    int exponente;
    float base;
    int dijito;
    base = pedirBase();
    exponente = pedirExponente();
    float resultado = potencia(exponente, base);
    cout<<"El resultado es: "<<resultado<<endl;
    dijito = dijitos(resultado);

    cout<<"La cantidad de dijitos es: "<<dijito<<endl;


    return 0;
}