#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
using namespace std;

struct Producto {
    string codigo;
    string nombre;
    string peso;
    string tipo;
    int cantidad;
    float precio;
};

int main() {
    Producto productos[100];
    int totalProductos = 0;

    // Leer archivo
    ifstream archivo("Productos.txt");
    if (!archivo) {
        cout << "No se pudo abrir el archivo.\n";
        return 1;
    }

    string linea;
    while (getline(archivo, linea)) {
        stringstream ss(linea);
        string temp;
        getline(ss, productos[totalProductos].codigo, '_');
        getline(ss, productos[totalProductos].nombre, '_');
        getline(ss, productos[totalProductos].peso, '_');
        getline(ss, productos[totalProductos].tipo, '_');

        getline(ss, temp, '_');
        productos[totalProductos].cantidad = stoi(temp);

        getline(ss, temp, '_');
        productos[totalProductos].precio = stof(temp);

        totalProductos++;
    }
    archivo.close();

    // Elegir tipo
    string tipoElegido;
    cout << "Ingrese el tipo de producto (Comestible, Limpieza, Dulces, Mascotas): ";
    getline(cin, tipoElegido);

    // Mostrar productos de ese tipo
    cout << "\nProductos disponibles de tipo " << tipoElegido << ":\n";
    for (int i = 0; i < totalProductos; i++) {
        if (productos[i].tipo == tipoElegido) {
            cout << i << ". " << productos[i].nombre << " (" << productos[i].peso << ") - Stock: "
                 << productos[i].cantidad << " - Precio: $" << productos[i].precio << "\n";
        }
    }

    // Selección de producto
    int indice;
    cout << "\nIngrese el numero del producto que desea comprar: ";
    cin >> indice;

    if (indice < 0 || indice >= totalProductos || productos[indice].tipo != tipoElegido) {
        cout << "Producto inválido.\n";
        return 1;
    }

    // Cantidad a comprar
    int cantidadComprar;
    cout << "Ingrese la cantidad a comprar: ";
    cin >> cantidadComprar;

    if (cantidadComprar > productos[indice].cantidad) {
        cout << "No hay suficiente stock.\n";
        return 1;
    }

    // Calcular total
    float total = cantidadComprar * productos[indice].precio;
    cout << "Total a pagar: $" << total << "\n";

    return 0;
}
