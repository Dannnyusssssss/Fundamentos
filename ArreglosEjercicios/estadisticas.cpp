#include <iostream>

using namespace std;

int main(){
    int num[10];
    int suma = 0, mayor, menor, numPares = 0, numImpares = 0; 
    float promedio;
    cout<<"--- ESTADISTICA ---"<<endl;

    for(int i = 0; i < 10; i++){
        cout<<"Ingresa tus 10 numeritos\n";
        cin>>num[i];
        suma += num[i];
        
    }
    
    promedio = suma/10.0;
    mayor = num[0];
    menor = num[0];
    numPares = 0;
    numImpares = 0;

    for(int i = 0; i < 10; i++){
        if(num[i]> mayor){
            mayor = num[i];
        }
        if(num[i] < mayor){
            menor = num[i];
        }
        if(num[i]%2 == 0){
            numPares++;
        }else{
            numImpares++;
        }
        }
        cout<<"--- Resultados ---"<<endl;
        cout<<"La suma de los numeros es: "<<suma<<endl;
        cout<<"El promedio de los numeros es: "<<promedio<<endl;
        cout<<"El numero mayor es: "<<mayor<<endl;
        cout<<"El numero menor es: "<<menor<<endl;
        cout<<"El total de numeros pares es: "<<numPares<<endl;
        cout<<"El total de numeros impares es: "<<numImpares<<endl;

    return 0;
}