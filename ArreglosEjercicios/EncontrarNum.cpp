#include <iostream>

using namespace std;

int main(){
    int num[10], n = 0, numEncontrado = 0, numDiferente = 0;
    // int tuNumero = 0,
    cout<<"Encuentra tu numero"<<endl;
    for(int i = 0; i < 10; i++){
        cout<<"Ingresa tus 10 numeros. Numero: "<<i+1<<endl;
        cin>>num[i];
    }
    cout<<"Que numero te gustaria encontrar\n";
    cin>>n;
    for(int i = 0; i < 10; i++){
        if(n == num[i]){
            numEncontrado++;
        }
        }
        if(numEncontrado > 0){
            cout<<"Cambia tu numero\n";
            cin>>numDiferente;
            for(int i = 0; i < 10; i++){
                if(num[i] == n){
                    num[i]= numDiferente;
                }
            }
        }else{
            cout<<"El numero que buscas no esta en el arreglo. \n";
        }


    cout<<"--- LISTA MODIFICADA ---\n";

    for(int i = 0; i < 10; i++){
        cout<<num[i]<<",";
    }
    return 0;
}














     /*  if(n >= 0 && n < 10){
            tuNumero = num[n - 1];
            cout<<"El numero que buscas es: "<<tuNumero<<endl;
            cout<<"Cambia el numero de esta posicion.\n";
            cin>>num[n - 1];
        }else{
            cout<<"El numero no lo eh podido encontrar.";
        }
        
    cout<<"Lista de numeros modificados: \n";
        for(int i = 0; i < 10; i++){
            
            cout<<num[i]<<",";
        } 
        

    return 0;
} */