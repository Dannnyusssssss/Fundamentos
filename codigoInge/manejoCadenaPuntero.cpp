 #include<stdio.h>
 #include<string.h>
 #include<iostream>
 using namespace std;
 void pedirCaracteres(char *p){
 	puts("Ingresa el mensaje");
 	gets(p);
 };
 int contarLetras(char *p){
 	int contar=0;
 	while(*p!='\0'){
 		contar++;
 		p++;
	 }
 	return contar;
 };
 void contarLetras(char mensaje[],int *cantiL){
 	int pos=0;
	 while(mensaje[pos]!='\0'){
 		if(mensaje[pos]==' '){
 			*cantiL=*cantiL+1;
 			
		 }
		 pos++;
	 }
 }
 int cambiarCaracter(char mensaje[],char cambiar,char nuevo){
 	int cantidadLetras=contarLetras(&mensaje[0]);
 	int cantiCambiado=0;
 	for(int i=0;i<cantidadLetras;i++){
 		if(mensaje[i]==cambiar){
 			mensaje[i]=nuevo;
 			cantiCambiado++;
		 }
	 }
	 return cantiCambiado;
 }
 int main(){
 	char mensaje[100],*puntero;
 	puntero=&mensaje[0];
 	int palabra,*puntePalabras;
 	puntePalabras=&palabra;
 	pedirCaracteres(puntero);
 	//puts(puntero);
 	char nuevo,viejo;
 	cin>>nuevo;
 	cin>>viejo;
 //	contarLetras(mensaje,puntePalabras);
  	cout<<cambiarCaracter(mensaje,nuevo,viejo);
  	puts(mensaje);
 }
