#include<iostream>
  #include<iomanip>
  using namespace std;
  int pedirExponente();
  float pedirBase();
  int cantidadD(float resultado){
  	int aux=resultado;
  	resultado=resultado-aux;
    cout<<resultado;
  	int cantiD=0;
  	 //cout<<aux<<"aux"<<resultado;
  	while(aux>0){
  		cantiD++;
  		aux=aux/10;
	  }
	  int digitosF=0,val=0;
	 setprecision(resultado);
	  do{
	  	resultado=resultado*10;
	  	val=resultado;
	  	digitosF++;
	}while(resultado-val>0.001);
	  return digitosF+cantiD;
	 }
  void mostrar(int, float,float,int );
  float potencia(int expo,float bas){
  	float resultado=1;
  	for(int i=0;i<expo;i++){
  		resultado=resultado*bas;
	  }
	  return resultado;
  };
  int main(){
  	int exponente;
  	float base;
  	exponente=pedirExponente();
  	base=pedirBase();
  	float resu=potencia(exponente,base);
  	cout<<"potencia"<<resu<<endl;
  	cout<<cantidadD(resu);
  	return 0;
  }
  int pedirExponente(){
  	int base;
  	cout<<"Ingresa el exponente del numero a calcular"<<endl;
  	cin>>base;
  	return base;
  }
  float pedirBase(){
  	float base;
  	cout<<"Ingresa la base"<<endl;
  	cin>>base;
  	return base;
  }