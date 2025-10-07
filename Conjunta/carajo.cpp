#include <iostream>
#include <fstream>
#include <string>
using namespace std;

struct Producto {
    int codigo;
    string nombre;
    string tipo;
    int cantidad;
    float precio;
};

void crearArchivo() {
    ofstream archivo("productos.txt");
    if (archivo) {
        archivo << "001_Margarina Girasol_Comestible_30_2.0_\n";
        archivo << "002_Coca Cola_Comestible_10_1.35_\n";
        archivo << "003_Clorox_Limpieza_30_2.0_\n";
        archivo << "004_Suavitel ultra_Limpieza_15_3.0_\n";
        archivo.close();
        cout << "Archivo creado con productos de ejemplo.\n";
    } else {
        cout << "Error al crear el archivo.\n";
    }
}

int main() {
    // Verificar si el archivo existe, si no, crearlo
    ifstream verificar("productos.txt");
    if (!verificar) {
        crearArchivo();
    }
    verificar.close();

    // Leer productos del archivo
    Producto productos[10];
    int total = 0;
    
    ifstream archivo("productos.txt");
    string linea;
    
    while (getline(archivo, linea) && total < 10) {
        size_t pos1 = linea.find('_');
        size_t pos2 = linea.find('_', pos1+1);
        size_t pos3 = linea.find('_', pos2+1);
        size_t pos4 = linea.find('_', pos3+1);

        if (pos1 != string::npos && pos2 != string::npos && 
            pos3 != string::npos && pos4 != string::npos) {
            
            productos[total].codigo = stoi(linea.substr(0, pos1));
            productos[total].nombre = linea.substr(pos1+1, pos2-pos1-1);
            productos[total].tipo = linea.substr(pos2+1, pos3-pos2-1);
            productos[total].cantidad = stoi(linea.substr(pos3+1, pos4-pos3-1));
            productos[total].precio = stof(linea.substr(pos4+1));
            
            total++;
        }
    }
    archivo.close();

    // Mostrar productos disponibles
    cout << "Productos disponibles:\n";
    for (int i = 0; i < total; i++) {
        cout << productos[i].codigo << ". " << productos[i].nombre 
             << " (" << productos[i].tipo << ") - $" << productos[i].precio 
             << " - Stock: " << productos[i].cantidad << endl;
    }

    // Proceso de compra
    int codigo, cantidad;
    cout << "\nIngrese codigo de producto: ";
    cin >> codigo;
    cout << "Ingrese cantidad: ";
    cin >> cantidad;

    for (int i = 0; i < total; i++) {
        if (productos[i].codigo == codigo) {
            if (productos[i].cantidad >= cantidad) {
                float total = cantidad * productos[i].precio;
                cout << "Total a pagar: $" << total << endl;
                
                // Actualizar stock
                productos[i].cantidad -= cantidad;
                
                // Guardar cambios en archivo
                ofstream archivo("productos.txt");
                for (int j = 0; j < total; j++) {
                    archivo << productos[j].codigo << "_" << productos[j].nombre << "_"
                            << productos[j].tipo << "_" << productos[j].cantidad << "_"
                            << productos[j].precio << "_\n";
                }
                archivo.close();
                
                cout << "Compra realizada!\n";
            } else {
                cout << "No hay suficiente stock. Solo quedan " 
                     << productos[i].cantidad << " unidades.\n";
            }
            return 0;
        }
    }

    cout << "Producto no encontrado.\n";
    return 0;
}