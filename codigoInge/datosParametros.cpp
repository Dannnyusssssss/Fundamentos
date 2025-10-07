#include <iostream>
using namespace std;
void pedirDatos(int *can,float datos[]){
	do{
		cout<<"Ingresa cuantos elementos vas a almacenar"<<endl;
		cin>>*can;
	}while(*can<0);
	for(int i=0;i<*can;i++){
		cout<<"Ingresa el valor a almacenar"<<endl;
		cin>>datos[i];
	}
	
};
float buscar(float donde[],int *cantidad,int cantidadD,float *aux){
	cout<<"Ingresa que vas a buscar"<<endl;
	float que;
	cin>>que;
	*aux=que;
	for(int i=0;i<cantidadD;i++){
		if(donde[i]==que){
			*cantidad=*cantidad+1;
			
		}
	}


}
void imprimir(int canti,float datos[],float que,int encontrados){
	cout<<"se encontraron "<<encontrados<<"iguales a "<<que<<endl;
	cout<<"{";
	for(int i=0;i<canti;i++){
		cout<<datos[i]<<" , ";
	}
	cout<<"}";
}
void imprimir(int canti,float datos[]){
	
	for(int i=0;i<canti;i++){
		cout<<datos[i]<<" , ";
	}
	cout<<"}";
}
void ordenar(int canti,float datos[]){
	for (int i = 0; i < canti - 1; ++i) {
        for (int j = 0; j < canti - i - 1; ++j) {
            if (datos[j] < datos[j + 1]) {
                // Intercambiar los elementos
                float temp = datos[j];
                datos[j] = datos[j + 1];
                datos[j + 1] = temp;
            }
        }
    }
}
int main(){
	int cantidadE=0,cantidadRepetidos=0;
	float datos[100],que;
	pedirDatos(&cantidadE,datos);
	buscar(datos,&cantidadRepetidos,cantidadE,&que);
	imprimir(cantidadE,datos,que,cantidadRepetidos);
	ordenar(cantidadE,datos);
	imprimir(cantidadE,datos);
	
}
