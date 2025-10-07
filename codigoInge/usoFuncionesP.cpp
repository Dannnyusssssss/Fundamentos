#include<iostream>
#include<math.h>
using namespace std;
int pedirDatos(float[]);
int guardar(float datos[],int cant,float nuevo[]){
	int pos=0;
	for(int i=0;i<cant;i++){
		if(datos[i]<-100||datos[i]>100){
			nuevo[pos]=datos[i];
			pos++;
		}
	}
	return pos;
};
void imprimir(float datos[],int canti,char mensaje[]){
	cout<<mensaje;
	for(int i=0;i<canti;i++){
		cout<<datos[i]<<" , ";
	}
}
void calcularP(float[],int);
void contar(int *encontrados,float datos[],int cantidad){
	for(int i=0;i<cantidad;i++){
		if((datos[i]>-100&&datos[i]<=-10)||(datos[i]>=10&&datos[i]<100)){
		*encontrados=*encontrados+1;	
		}
	}
}
int main(){
	int can=0,conta=0;
	float dat[1000],nuevo[1000];
	can=pedirDatos(dat);
	calcularP(dat,can);
	imprimir(dat,can,"Potencia");
	contar(&conta,dat,can);
	guardar(dat,can,nuevo);
	int cantiN=guardar(dat,can,nuevo);
	imprimir(nuevo,cantiN,"Fuera Rango");
	return 0;
}
void calcularP(float datos[],int canti){
	int contador=0;
	while(contador<canti){
		if(datos[contador]>-10&&datos[contador]<10){
			datos[contador]=pow(datos[contador],2);
		}
		contador++;
	}
}
int pedirDatos(float datosI[]){
	cout<<"Cuantos valores vas a almacenar "<<endl;
	int cantidad;
	cin >>cantidad;
	for(int i=0;i<cantidad;i++){
		cout<<"Ingresa el valor a almacenar "<<i+1<<" "<<endl;
		cin>>datosI[i];
	}
	return cantidad;
}
