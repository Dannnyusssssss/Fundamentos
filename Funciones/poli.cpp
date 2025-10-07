/*Programa donde el usuario ingrese dos arreglos y esos arreglos se sumen*/

#include <iostream>
using namespace std;

void pedir(float datos[], int *canti){
    bool entrada;
    do{
        entrada = false;
        cout<<"Ingresa la cantidad de numeros que quieres en tu arreglo"<<endl;
        cin>>*canti;
        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
            entrada = true;
        }
    }while(*canti <= 0 || entrada == true);

    for(int i = 0; i < *canti; i++){
        
        do{
            entrada = false;
            cout<<"Ingresa tus numeros. N: "<<i+1<<endl;
            cin>>datos[i];
            if(cin.fail()){
                cin.clear();
                cin.ignore(1000, '\n');
                entrada = true;
                
            }
        }while(entrada == true);
        
    }
}

void calcular(float datos1[], float datos2[], int canti1, int canti2, float datos3[]){
    int cambio1 = canti1;
    int cambio2 = canti2;
    if(canti1 > canti2){
        for(int i = 0; i < canti1; i++){
            datos2[cambio2] = 0;
            cambio2++;
        }
    }else{
        for(int i = 0; i < canti2; i++){
            datos1[cambio1]= 0;
            cambio1++;
        }
    }
    if(canti1 > canti2){
        for(int i = 0; i < canti1; i++){
            datos3[i] = datos1[i] + datos2[i];
        }
    }else{
        for(int i = 0; i < canti2; i++){
            datos3[i] = datos1[i] + datos2[i];
        }
    }
    
}

void imprimir(float datos[], int canti1, int canti2, char letras[]){
    
    cout<<"[";
    if(canti1 > canti2){
          for(int i = 0; i < canti1; i++){
            if(datos[i] != 0){
                cout<<datos[i];
                cout<<letras[i]<<",";
            }
          }
    }else{
        for(int i = 0; i < canti2; i++){
            if(datos[i]!= 0){
                cout<<datos[i];
                cout<<letras[i]<<",";
            }
          }
    }
    cout<<"]"<<endl;
}

int main(){
    char letras[] = {'a','b','c','d','e','f','g','h','i','j','k','l','m','n','o','p','q','r','s','t'};
    float datos1[1000] = {0}, datos2[1000] = {0}, datos3[1000] = {0}; 
    int canti1 = 0, canti2 = 0;
    pedir(datos1,&canti1);
    pedir(datos2, &canti2);
    calcular(datos1, datos2, canti1, canti2, datos3);
    cout<<"Arreglo N. 1"<<endl;
    imprimir(datos1,canti1, canti2,letras);
    cout<<"Arreglo N. 2"<<endl;
    imprimir(datos2,canti1,canti2, letras);
    cout<<"Arreglo N. 3"<<endl;
    imprimir(datos3, canti1, canti2, letras);
   /*for(int i = 0; i < 100; i++){
    cout<<datos1[i];
   }*/
}