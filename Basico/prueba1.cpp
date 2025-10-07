#include <iostream>

using namespace std;

int main(){
    int limiteI, limiteS, num = 0, sumaI = 0, numFuera = 0;
    cout<<"--- Calculadora simple de limites ---"<<endl;
    cout<<"Ingresa el limite inferior de tu intervalo"<<endl;
    cin>>limiteI;
    cout<<"Ingresa el limite superior de tu intervalo"<<endl;
    cin>>limiteS;

    while(limiteI > limiteS){
        cout<<"Los limites estan mal ingresados, ingresa correctamente"<<endl;
        cout<<"Ingresa el limite inferior de tu intervalo"<<endl;
        cin>>limiteI;
        cout<<"Ingresa el limite superior de tu intervalo"<<endl;
        cin>>limiteS;
    }

    do{
        cout<<"Ingresa los numeros que quieras. El programa termina cuando coloques el 0."<<endl;
        cin>>num;
        if(num > limiteI && num < limiteS){
            sumaI += num;
        }
        if(num < limiteI || num > limiteS){
            if(num != 0){
                numFuera++;
            }
        }

        if(num == limiteI){
            cout<<"El numero que ingresaste es igual al limite inferior"<<endl;
        }
        if(num == limiteS){
            cout<<"El numero que ingresaste es igual al limite superior"<<endl;
        }
        
    }while(num != 0);

    cout<<"La suma de los numeros que ingresaste y estaban dentro del intervalo es: "<<sumaI<<endl;
    cout<<"El total de numeros que ingresaste fuera del intervalo fueron: "<<numFuera<<endl;
    return 0;
}