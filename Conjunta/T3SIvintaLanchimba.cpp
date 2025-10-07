#include<string.h>
#include<iostream>
#include<string>
#include<stdio.h>
#include<fstream>
#include<cstdio>
using namespace std;

 struct produ {
    int codigo,cantidad;
    char nombre[50],tipo[50],presentacion[50];
    float precio;
 };
 
 void leer(){
    ofstream archivo("productos.txt");
    ifstream archivo("productos.txt");
    string linea;
    string productosR[8];
    while (getline(archivo, linea)) {
        cout << linea << endl;
        
    }
    archivo.close();
 }

float vender(){
    
}
int main() { 
   
    leer();
    
    return 0;
}
