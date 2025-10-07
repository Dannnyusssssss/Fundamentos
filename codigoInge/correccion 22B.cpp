#include<iostream>
#include<math.h>
using namespace std;
void pedir(int *numero){
	int aux;
	do{
		cout<<"Ingresa un numero positivo"<<endl;
		cin>>*numero;
	}while(*numero<0);
	
}
void imprimir(int n,int numeroC){
	cout<<n<<endl;
	cout<<numeroC<<endl;
	if(n==numeroC){
		cout<<"SI ES ANSTRONG";
	}else{
		cout<<"No es "<<endl;
	}
}
int contarDigitos(int n){
	int digitos=0;
	do{
		digitos++;
		n=n/10;
	}while(n>0);
	return digitos;
}
void descomponer(int valor,int arreglo[],double *suma, int digi){
	int pos=0,digito;
	for(int i=0;i<digi;i++){
		//arreglo[pos]=valor&10;
		digito=valor%10;
		arreglo[pos]=digito;
		*suma=*suma+pow(digito,digi);
		valor=valor/10;
		pos++;
	//	*suma=*suma+pow(arreglo[pos],digi);
	}
}
int main(){
	int numeroI=0;
	double suma=0;
	pedir(&numeroI);
	int cantiDigi=contarDigitos(numeroI);
	int arre[cantiDigi];
	descomponer(numeroI,arre,&suma,cantiDigi);
	imprimir(numeroI,suma);
	return 0;
}
