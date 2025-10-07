#include<iostream>
using namespace std;
void pedir(float [],int *);
void imprimir(float *p,int cantidad,char v){
	char letras[]={'a','b','c','d','e','f','g'};
	int pos=0;
	for(int i=0;i<7;i++){
		if(letras[i]==v){
			pos=i;
		}
	}
	cout<<"[";
	for(int i=0;i<cantidad;i++){
		
		cout<<*p<<letras[pos]<<",";
		p++;
		pos++;
	}
	cout<<"]"<<endl;
};
void calcular(float datA[],float datB[],float resultado[],int a,int b){
	int aux=0;
	if(a>=b){
		for(int i=0;i<a;i++){
			if(i<b){
				resultado[i]=datA[i]+datB[i];
			}else{
				resultado[i]=datA[i];
			}
		}
	}else{
		aux=b;
	}
}
int main(){
	float poli1[1000],poli2[1000],*puntero,resultado[1000];
	int cantiPoli1,cantiPoli2;
	pedir(poli1,&cantiPoli1);
	puntero=&poli2[0];
	pedir(poli2,&cantiPoli2);
	calcular(poli1,poli2,resultado,cantiPoli1,cantiPoli2);
	imprimir(&poli1[0],cantiPoli1,'b');
	imprimir(puntero,cantiPoli2,'b');
	imprimir(&resultado[0],cantiPoli1,'b');
	return 0;
}
void pedir(float datos[],int *cant){
	do{
		cout<<"Ingresa cuantos elelemntos tiene el polinomio"<<endl;
		cin>>*cant;
	}while(*cant<0);
	for(int i=0;i<*cant;i++){
		cout<<"Ingresa el coeficiente del polinomio"<<endl;
		cin>>datos[i];
	}
}
