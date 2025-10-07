#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Producto {
    int codigo;
    string nombre;
    string tamano;
    string tipo;
    int cantidad;
    float precio;
};

int main() {
    Producto productos[100];
    int totalProductos = 0;
    
    // Leer el archivo
    ifstream archivo("productos.txt");
    if (!archivo) {
        cout << "No se pudo abrir el archivo!\n";
        return 1;
    }
    
    string linea;
    while (getline(archivo, linea)) {
        // Quitar el _ final si existe
        if (!linea.empty() && linea[linea.size()-1] == '_') {
            linea = linea.substr(0, linea.size()-1);
        }
        
        // Variables para guardar los datos
        int pos = 0;
        int nuevoPos;
        
        // Leer código
        nuevoPos = linea.find('_', pos);
        productos[totalProductos].codigo = stoi(linea.substr(pos, nuevoPos-pos));
        pos = nuevoPos + 1;
        
        // Leer nombre
        nuevoPos = linea.find('_', pos);
        productos[totalProductos].nombre = linea.substr(pos, nuevoPos-pos);
        pos = nuevoPos + 1;
        
        // Leer tamaño
        nuevoPos = linea.find('_', pos);
        productos[totalProductos].tamano = linea.substr(pos, nuevoPos-pos);
        pos = nuevoPos + 1;
        
        // Leer tipo
        nuevoPos = linea.find('_', pos);
        productos[totalProductos].tipo = linea.substr(pos, nuevoPos-pos);
        pos = nuevoPos + 1;
        
        // Leer cantidad
        nuevoPos = linea.find('_', pos);
        productos[totalProductos].cantidad = stoi(linea.substr(pos, nuevoPos-pos));
        pos = nuevoPos + 1;
        
        // Leer precio
        productos[totalProductos].precio = stof(linea.substr(pos));
        
        totalProductos++;
    }
    archivo.close();
    
    // Mostrar tipos disponibles
    cout << "Tipos disponibles:\n";
    cout << "1. Comestible\n";
    cout << "2. Limpieza\n";
    cout << "3. Dulces\n";
    cout << "4. Mascotas\n";
    
    // Pedir al usuario que elija tipo
    int opcion;
    cout << "\nElija un tipo (1-4): ";
    cin >> opcion;
    
    string tipoElegido;
    switch(opcion) {
        case 1: tipoElegido = "Comestible"; break;
        case 2: tipoElegido = "Limpieza"; break;
        case 3: tipoElegido = "Dulces"; break;
        case 4: tipoElegido = "Mascotas"; break;
        default: 
            cout << "Opcion invalida!\n";
            return 1;
    }
    
    // Mostrar productos del tipo elegido
    cout << "\nProductos de tipo " << tipoElegido << ":\n";
    for (int i = 0; i < totalProductos; i++) {
        if (productos[i].tipo == tipoElegido) {
            cout << productos[i].codigo << ". " << productos[i].nombre << " (" 
                 << productos[i].tamano << ") - $" << productos[i].precio 
                 << " - Stock: " << productos[i].cantidad << "\n";
        }
    }
    
    // Pedir producto y cantidad a comprar
    int codigoProducto, cantidad;
    cout << "\nIngrese el codigo del producto a comprar: ";
    cin >> codigoProducto;
    cout << "Ingrese la cantidad: ";
    cin >> cantidad;
    
    // Buscar el producto y comprar
    for (int i = 0; i < totalProductos; i++) {
        if (productos[i].codigo == codigoProducto) {
            if (productos[i].cantidad >= cantidad) {
                float total = cantidad * productos[i].precio;
                productos[i].cantidad -= cantidad; // Actualizar stock
                
                cout << "\nCompra realizada con exito!\n";
                cout << "Producto: " << productos[i].nombre << "\n";
                cout << "Cantidad: " << cantidad << "\n";
                cout << "Total a pagar: $" << total << "\n";
            } else {
                cout << "No hay suficiente stock. Solo quedan " 
                     << productos[i].cantidad << " unidades.\n";
            }
            return 0;
        }
    }
    
    cout << "Producto no encontrado!\n";
    return 0;
}