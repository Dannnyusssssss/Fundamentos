#include <iostream>

using namespace std;

int main(){
    int cantiNotas, notasTotal = 0, notasMP = 0;
    float promedio = 0;
    cout<<"--- NOTAS DEL ESTUDIANTE ---\n";
    do{
        cout<<"Ingresa cuantas notas son del alunmo. \n";
        cin>>cantiNotas;
        if(cantiNotas <= 0){
            cout<<"NO PUEDE TENER MENOS O 0 NOTAS TONTO"<<endl;
        }
    }while(cantiNotas <= 0);
    

    int notas[cantiNotas];

    for(int i = 0; i < cantiNotas; i++){
        do{
            cout<<"Ingresa la nota Nro: "<<i+1<<endl;
            cin>>notas[i];
            if(notas[i]< 0 || notas[i] > 20){
                cout<<"INGRESA BIEN LAS NOTAS GIL"<<endl;
            }
        }while(notas[i]< 0 || notas[i]> 20);
        
        notasTotal += notas[i];
        if(notas[i] >14){
            notasMP++;

        }

    }
    cout<<"El total de notas mayores a 14 son: "<<notasMP<< " Y tus notas mayores a 14 son: ";
    for(int i = 0; i < cantiNotas; i++){
        if(notas[i]>14){
            cout<<notas[i]<<",";
        }
    }


    promedio = float(notasTotal)/cantiNotas;
    cout<<"\nTu promedio de notas es: "<<promedio<<endl;

    return 0;
}