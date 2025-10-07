#include<iostream>
using namespace std;
void pedirDatos(int *n,int *a,int *b){
    do{
    cout<<"Ingresa la longitud de tu serie"<<endl;
    cin>>*n;
    }while(*n<0);
    cout<<"Ingresa el numero inicial de tu serie"<<endl;
    cin>>*a;
    cout<<"Ingresa el incremento de tu serie"<<endl;
    cin>>*b;
}
void llenarSerie(int serie[],int n,int a,int b){
    serie[0]=a;
    for(int i=1;i<n;i++){
        serie[i]= a+=b;
    }
}
void imprimir(int serie[],int n){
    cout<<"[";
    for(int i=0;i<n;i++){
        cout<<serie[i]<<" , ";
    }
    cout<<"]"<<endl;

}
int main(){
    int longitud,inicio,aumento,serie[1000];
    pedirDatos(&longitud,&inicio,&aumento);
    llenarSerie(serie,longitud,inicio,aumento);
    imprimir(serie,longitud);
    return 0;
}