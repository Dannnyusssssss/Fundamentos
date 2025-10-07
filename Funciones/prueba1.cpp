#include <iostream>
using namespace std;

void pedirDatos(int *n, int *a, int *d){
    do{
        cout<<"Ingresa la cantidad de numeros del arreglo"<<endl;
        cin>>*n;
    }while(*n < 0);

    cout<<"Ahora ingresa el numero incial de la progresion"<<endl;
    cin>>*a;

    cout<<"Ingresa la diferencia o incremento"<<endl;
    cin>>*d;
}

void llenarSerie(int n, int a, int d, int arreglo[]){
    for(int i = 0; i < n; i++){
        arreglo[i] = a + i*d;
    }
}
void imprimir(int n, int arreglo[]){
    cout<<"[";
    for(int i = 0; i < n; i++){
        cout<<arreglo[i];
        if(i < n - 1){
            cout<<",";
        }
    }
    cout<<"]";
}
int main(){

    int n = 0, a = 0, d = 0;
    pedirDatos(&n, &a, &d);

    int arreglo[n];

    llenarSerie(n, a, d, arreglo);
    imprimir(n, arreglo);
} 
