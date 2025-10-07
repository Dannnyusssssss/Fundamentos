#include <iostream>

using namespace std;

int sumar();
void restar();
void multiplicar();
float dividir();
void mostrarMenu();
    

void mostrarMenu(int *a, int *b){
    cout<<"CALCULADORA DE NUMEROS"<<endl;
    cout<<"Ingresa el primer numero"<<endl;
    cin>>*a;
    cout<<"Ingresa el segundo numero"<<endl;
    cin>>*b;
}

int sumar(int a, int b){
    int suma;
    suma = a + b;
    return suma;
}


int main(){
    int a = 0, b = 0;
    mostrarMenu();
    sumar(a,b);
}