#include<iostream>
using namespace std;
void pedirD(float [],int *cant);
void pedirD(int cant);
void imprimir(float datos[],int cantidad,char p){
	char letras[]={'a','b','c','d','e','f','g','h','i'};
	int posC=0;
	for(int i=0;i<9;i++){
		if(letras[i]==p){
			posC=i;
			
		}
	}
	cout<<"[";
	for(int i=0;i<cantidad;i++){
		cout<<datos[i]<<letras[posC]<<",";
		posC++;
	}
	cout<<"]"<<endl;;
};
int calcular(float poli1[],float poli2[],float resultado[],int cantPoli1,int cantiPoli2){
	int aux=0;
	if(cantPoli1>cantiPoli2){
		aux=cantPoli1;
	}else{
		aux=cantiPoli2;
	}
	if(cantPoli1>cantiPoli2){
		
		for(int i=0;i<aux;i++){
		if(i<cantiPoli2){
			resultado[i]=poli1[i]+poli2[i];
		}else{
			resultado[i]=poli1[i];
		}
	}
	
		
	}else{
		aux=cantiPoli2;
	}
	
}
int main(){
	float poli1[1000],poli2[1000],resultado[1000];
	float *pun=&resultado[0];
	int cantiPoli1,cantiPoli2;
	pedirD(poli1,&cantiPoli1);
	pedirD(poli2,&cantiPoli2);
	calcular(poli1,poli2,resultado,cantiPoli1,cantiPoli2);
	imprimir(poli1,cantiPoli1,'a');
	imprimir(poli2,cantiPoli2,'a');
	imprimir(resultado,cantiPoli1,'a');
	
	return 0;
}
void pedirD(float datos[],int *cantidad){
	do{
		cout<<"Ingresa cuantos elementos vas a almacenar"<<endl;
		cin>> *cantidad;
	}while(*cantidad<0);
	for(int i=0;i<*cantidad;i++){
		cout<<"Ingresa el coeficiente del polinomio"<<endl;
		cin>>datos[i];
	}
}
