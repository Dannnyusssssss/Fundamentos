#include <iostream>
#include <cmath>    // Para fabs

using namespace std;

double pedirBase();
int pedirExponente();
double potencia(int exponente, double base);
int dijitos(double resultado);

double pedirBase(){
    double base;
    cout << "Ingresa la base: ";
    cin >> base;
    return base;
}

int pedirExponente(){
    int exponente;
    cout << "Ingresa el exponente: ";
    cin >> exponente;
    return exponente;
}

double potencia(int exponente, double base){
    double resultado = 1.0;
    for(int i = 0; i < exponente; i++){
        resultado *= base;
    }
    return resultado;
}

int dijitos(double resultado) {
    int pEntera = (int)resultado;           // Parte entera
    double decimal = resultado - pEntera;   // Parte decimal

    // Multiplicar parte decimal por 1,000,000 para "trasladar" decimales a enteros
    // +1e-9 para compensar pequeños errores de coma flotante
    int decimales = (int)((decimal * 1000000) + 1e-9);

    // Eliminar ceros a la derecha (decimales insignificantes)
    while (decimales % 10 == 0 && decimales != 0) {
        decimales /= 10;
    }

    // Contar dígitos parte entera
    int cantiD = 0;
    int temp = pEntera;
    if (temp == 0) cantiD = 1;  // Si es cero, cuenta como un dígito
    while (temp > 0) {
        cantiD++;
        temp /= 10;
    }

    // Contar dígitos parte decimal
    int cantiDecimales = 0;
    temp = decimales;
    while (temp > 0) {
        cantiDecimales++;
        temp /= 10;
    }

    return cantiD + cantiDecimales;
}

int main() {
    double base;
    int exponente;

    base = pedirBase();
    exponente = pedirExponente();

    double resultado = potencia(exponente, base);
    cout << "El resultado es: " << resultado << endl;

    int digitosTotales = dijitos(resultado);
    cout << "La cantidad de dígitos es: " << digitosTotales << endl;

    return 0;
}
