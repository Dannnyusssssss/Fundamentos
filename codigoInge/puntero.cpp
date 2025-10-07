#include<iostream>
using namespace std;
float pedir();
void sumar(float a,float b,float *res){
*res=a+b;	
};
void calcularD(float * num){
int contar=0;
while(*num>1){
	contar++;
	*num=*num/10;
}
*num=contar;
cout<<contar<<";";	
};
void imprimir(float *r){
	cout<<"El sesultado es"<<*r<<endl; 
};
int main(){
	float sumando,sumando1;
	sumando=pedir();
	float *punt=&sumando1;
	*punt=pedir();
	sumar(sumando,sumando1,punt);
	imprimir(punt);
	calcularD(punt);
	cout<<"tiene "<<*punt<<"Digitos";
	
	float *punt2=&sumando1;
	
	
	return 0;
}
float pedir(){
	cout<<"ingresa el numumero"<<endl;
	float numero;
	cin>>numero;
	return numero;
}
