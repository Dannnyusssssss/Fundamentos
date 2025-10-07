#include<iostream>
using namespace std;
void pedir(float *,float*);
void resi_cosi(float *divi,float*disor){
	int conta=0;
	while(*divi>=*disor){
		*divi=*divi-*disor;
		conta=conta+1;
	}
	*disor=conta;
	
};
void imprimir(float a,float b){
	cout<<a<<"     "<<b<<endl;
}
int contaD(float n){
	int aux=0,n1=n;
	while(n1>0){
		aux++;
		n1=n1/10;
	}
	return aux;
}
void imprimir(float *a,float *b){
	cout<<"Resultado es "<<endl;
	cout<<*a<<"|_"<<*b<<endl;
}
int main(){
	float divi,disor,*puntero1,*puntero2;
	puntero1=&divi;
	puntero2=&disor;
	pedir(puntero1,puntero2);
	imprimir(puntero1,puntero2);
	resi_cosi(puntero1,puntero2);
	imprimir(divi,disor);
	cout<<"tiene ="<<contaD(disor)<<" digitos";
}
void pedir(float *dividendo,float *divisor){
	cout<<"Ingresa el dividendo"<<endl;
	cin>>*dividendo;
	do{
		cout<<"Ingresa el divisor y no puede ser cero"<<endl;
		cin>>*divisor;
	}while(*divisor==0);
}
