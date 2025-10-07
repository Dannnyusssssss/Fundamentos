#include <iostream>
#include <fstream>
#include <stdio.h>

using namespace std;

void pedir(string &nom, string &ape, int &ed ){
    cout<<"Ingrese su nombre: "<<endl;
    getline(cin, nom);
    cout<<"Ingrese su apellido: "<<endl;
    getline(cin, ape);
    cout<<"Ingrese su edad: "<<endl;
    cin>>ed;
    cin.ignore();

}
void leer(int &lin){
    string linea;
    ifstream archivoSalida("Datos.txt");
    cout<<"Que linea quieres leer?"<<endl;
    cin>>lin;
    for(int i = 1; i <= numLinea; i++);
}
int main(){
    string nombre, apellido;
    int edad, linea;
    pedir(nombre, apellido, edad);
    ofstream archivoSalida("Datos.txt"); // crea el archivo
    archivoSalida<<"Nombre: "<<nombre<<endl;
    archivoSalida<<"Apellido: "<<apellido<<endl;
    archivoSalida<<"Edad: "<<edad<<endl;
    archivoSalida.close();
    leer(linea);



    return 0;
}