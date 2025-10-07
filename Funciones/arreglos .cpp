#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n =0;
    cout<<"Ingresa n"<<endl;
    cin>>n;

    //int datos[n]; no estanar en c++ pero funciona
    vector<int> datos(n);
    for(int i = 0; i < n; i++){
        cout<<"Ingresa los valores"<<endl;
        cin>>datos[i];
    }

    for(int i = 0; i < n; i++){
        cout<<datos[i]<<","<<endl;
    }
}