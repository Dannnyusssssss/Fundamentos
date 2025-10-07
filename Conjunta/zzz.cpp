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

    // Verificación robusta del archivo
    ifstream archivo("productos.txt");
    if (!archivo) {
        // Mensaje detallado de error
        cout << "ERROR: No se puede abrir 'productos.txt'\n\n";
        cout << "Posibles soluciones:\n";
        cout << "1. Verifica que el archivo existe en la misma carpeta que el programa\n";
        cout << "2. Comprueba que el nombre sea EXACTAMENTE 'productos.txt' (sin comillas)\n";
        cout << "3. Asegurate de que tienes permisos para leer el archivo\n\n";
        
        // Información adicional para depuración
        cout << "--- INFO PARA DEPURAR ---\n";
        cout << "La ruta actual de trabajo es: ";
        system("cd"); // Muestra el directorio actual
        cout << "\nContenido del directorio:\n";
        system("dir"); // Muestra archivos en Windows
        // system("ls"); // Para Linux/Mac
        
        return 1;
    }

    // Leer archivo línea por línea
    string linea;
    while (getline(archivo, linea)) {
        // Saltar líneas vacías
        if (linea.empty()) continue;

        // Variables para procesar
        size_t posiciones[5];
        int camposEncontrados = 0;

        // Buscar todas las posiciones de '_'
        for (int i = 0; i < 5; i++) {
            posiciones[i] = linea.find('_', (i == 0) ? 0 : posiciones[i-1]+1);
            if (posiciones[i] == string::npos) break;
            camposEncontrados++;
        }

        // Verificar que tenemos todos los campos
        if (camposEncontrados < 5) {
            cout << "Advertencia: Linea ignorada - Formato incorrecto: " << linea << endl;
            continue;
        }

        // Extraer datos
        try {
            productos[totalProductos].codigo = stoi(linea.substr(0, posiciones[0]));
            productos[totalProductos].nombre = linea.substr(posiciones[0]+1, posiciones[1]-posiciones[0]-1);
            productos[totalProductos].tamano = linea.substr(posiciones[1]+1, posiciones[2]-posiciones[1]-1);
            productos[totalProductos].tipo = linea.substr(posiciones[2]+1, posiciones[3]-posiciones[2]-1);
            productos[totalProductos].cantidad = stoi(linea.substr(posiciones[3]+1, posiciones[4]-posiciones[3]-1));
            productos[totalProductos].precio = stof(linea.substr(posiciones[4]+1));
            
            totalProductos++;
        } catch (...) {
            cout << "Advertencia: Error al convertir datos en linea: " << linea << endl;
        }
    }
    archivo.close();

    // Resto del código (menú, selección, compra)...
    // [Aquí iría el resto del código que ya teníamos para el menú y las compras]

    return 0;
}