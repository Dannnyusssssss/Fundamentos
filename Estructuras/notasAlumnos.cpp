#include <iostream>
#include <cstdio>
#include <stdio.h>
//#include <string>

using namespace std;

struct parcial{
    float notas[30];
    int cantidadT;
    float promedio;
};
struct estudiante{
    char nombres[100];
    char apellidos[100];
    char cedula[10];
    parcial parcial1, parcial2, parcial3;
};
struct curso{
    char materia[100];
};

void guardarEstudiante(estudiante *estu){
    cout<<"Ingresa el nombre del estudiante"<<endl;
    gets(estu->nombres);
}

int main(){
    estudiante datosEstudiante;
    int i = 0;
    guardarEstudiante(&datosEstudiante);
    cout<<datosEstudiante.nombres[i];
}