#include <iostream>
using namespace std;

void ingresarDatos(float datos[], int *n) {
    // Validar cantidad de números
    while(true) {
        cout << "Ingrese cuantos numeros va a guardar: ";
        cin >> *n;
        
        if(cin.fail() || *n <= 0) {  // Si falla o no es positivo
            cin.clear();  // Limpiar error
            cin.ignore(1000, '\n');  // Descartar entrada incorrecta
            cout << "Debe ser un entero positivo!\n";
        } else {
            cin.ignore(1000, '\n');  // Limpiar el buffer por si acaso
            break;  // Salir si está bien
        }
    }
    
    // Ingresar los números
    for(int i = 0; i < *n; i++) {
        cout << "Ingrese el numero " << i+1 << ": ";
        while(!(cin >> datos[i])) {  // Mientras falle la lectura
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Numero no valido, ingrese otro: ";
        }
    }
}
/*void ingresarDatos(float datos[], int *n){
    while(*n <= 0){
        cout<<"Ingrese cuantos numeros va a guardar"<<endl;
        cin>>*n;
        if(cin.fail()){
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }
    for(int i = 0; i < *n; i++){
        cout<<"Ingresa tus numeritos. N: "<<i+1<<endl;
        cin>>datos[i];
    }
}*/

float calcularMinimo(float datos[], int n){
    float minimo = datos[0];
    for(int i = 0; i < n; i++){
        if(datos[i] < minimo){
            minimo = datos[i];
        }
    }
    return minimo;
}
float calcularMaximo(float datos[], int n){
    float maximo = datos[0];
    for(int i = 0; i < n; i++){
        if(datos[i] > maximo){
            maximo = datos[i];
        }
    }
    return maximo;
}

float calcularPromedio(float datos[], int n){
    float suma = 0;
    for(int i = 0; i < n; i++){
        suma += datos[i];
    }
    float promedio = 0;
    promedio = suma / n;

    return promedio;
}

void mostrarResultados(float min, float max, float promedio){
    cout<<"--- Resultados ---"<<endl;
    cout<<"Minimo: "<<min<<endl;
    cout<<"Maximo: "<<max<<endl;
    cout<<"Promedio: "<<promedio<<endl;
}

int main(){
    int n = 0;
    float datos[100], min = 0, max = 0, promedio = 0;
    ingresarDatos(datos,&n);
    min = calcularMinimo(datos,n);
    max = calcularMaximo(datos,n);
    promedio = calcularPromedio(datos,n);
    mostrarResultados(min,max,promedio);
}