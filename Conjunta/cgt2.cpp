#include <iostream>
#include <fstream>
#include <string>
#include <sstream>

using namespace std;

struct Producto {
    string codigo;
    string nombre;
    string tipo;
    int cantidad;
    float precio;
};

int main() {
    // Abrir el archivo de productos
    ifstream archivo("productos.txt");
    if (!archivo) {
        cerr << "No se pudo abrir el archivo." << endl;
        return 1;
    }

    Producto productos[8];  // Array de productos (sólo 8 elementos según tu archivo)

    // Leer los productos desde el archivo
    int i = 0;
    string linea;
    while (getline(archivo, linea)) {
        stringstream ss(linea);
        ss >> productos[i].codigo;
        ss.ignore();  // Ignorar espacio
        getline(ss, productos[i].nombre, '_');
        ss >> productos[i].tipo;
        ss >> productos[i].cantidad;
        ss >> productos[i].precio;
        i++;
    }

    archivo.close();

    // Mostrar los tipos disponibles
    cout << "Elija un tipo de producto:" << endl;
    cout << "1. Comestible" << endl;
    cout << "2. Limpieza" << endl;
    cout << "3. Dulces" << endl;
    cout << "4. Mascotas" << endl;

    int opcion;
    cin >> opcion;

    // Mostrar productos de acuerdo al tipo elegido
    cout << "Productos disponibles de tipo: ";
    switch (opcion) {
        case 1: cout << "Comestible:" << endl; break;
        case 2: cout << "Limpieza:" << endl; break;
        case 3: cout << "Dulces:" << endl; break;
        case 4: cout << "Mascotas:" << endl; break;
        default: cout << "Opción no válida." << endl; return 1;
    }

    // Mostrar productos del tipo seleccionado
    for (int j = 0; j < 8; j++) {
        if ((opcion == 1 && productos[j].tipo == "Comestible") ||
            (opcion == 2 && productos[j].tipo == "Limpieza") ||
            (opcion == 3 && productos[j].tipo == "Dulces") ||
            (opcion == 4 && productos[j].tipo == "Mascotas")) {
            cout << productos[j].codigo << " - " << productos[j].nombre << " - Precio: $" << productos[j].precio << " - Stock: " << productos[j].cantidad << endl;
        }
    }

    // Elegir producto y cantidad a comprar
    string codigoProducto;
    cout << "Ingrese el código del producto que desea comprar: ";
    cin >> codigoProducto;

    int cantidadCompra;
    cout << "Ingrese la cantidad que desea comprar: ";
    cin >> cantidadCompra;

    // Buscar el producto por código y validar cantidad
    bool encontrado = false;
    for (int j = 0; j < 8; j++) {
        if (productos[j].codigo == codigoProducto) {
            encontrado = true;
            if (productos[j].cantidad >= cantidadCompra) {
                float total = productos[j].precio * cantidadCompra;
                productos[j].cantidad -= cantidadCompra;  // Actualizar stock
                cout << "Total a pagar por " << cantidadCompra << " " << productos[j].nombre << "(s): $" << total << endl;
            } else {
                cout << "No hay suficiente stock de este producto. Solo hay " << productos[j].cantidad << " unidades disponibles." << endl;
            }
            break;
        }
    }

    if (!encontrado) {
        cout << "Producto no encontrado." << endl;
    }

    return 0;
}
