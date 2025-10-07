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
int * llenarSerie(int n, int a, int d) {
    int* arreglo = new int[n]; // Reservamos memoria dinámica
    for(int i = 0; i < n; i++) {
        arreglo[i] = a + i * d;
    }
    return arreglo; // Retornamos el puntero al arreglo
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
    int *miArreglo;

    miArreglo = llenarSerie(n,a,d);
    imprimir(n, miArreglo);

    delete[] miArreglo;
    
} 
