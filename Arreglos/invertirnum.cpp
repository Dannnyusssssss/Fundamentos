#include <iostream>

using namespace std;

int main(){
    int num, dijitos = 0, dijit = 0, numInversa; 
    cout<<"--- Programa que invierte tu numerito. ---"<<endl;
    cout<<"Ingresa el numero que quieras conocer su inversa y si es un numero palindromo."<<endl;
    cin>>num;

    int original =  num;
    int copia = num;
    while(copia > 0){
        copia = copia/10;
        dijitos++;
        cout<<"N,";
        cout<<dijitos<<","<<endl;
    }
    int numDijitos[dijitos];
    
    for(int i = 0; i < dijitos; i++){
        dijit = num %10;
        numDijitos[i]= dijit;
        num = num/10;
        cout<<dijit<<","<<endl;
        cout<<num<<","<<endl;
    }

    for(int i = 0; i < dijitos; i++){
        numInversa = numInversa * 10 + numDijitos[i];
    }
    if(original == numInversa){
        cout<<"El numero que ingresaste es palindromo."<<endl;
    }
    cout<<"Numero dado la vuelta es: "<<numInversa<<endl; 
    
    return 0;
}