#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// Define la estructura para almacenar los datos de cada empleado.
// Esta estructura incluye campos para datos personales, faltas y horas,
// cumpliendo con el primer requisito del proyecto.
struct EMPLEADO {
    string nombre;
    string direccion;
    string telefono; // Se usa string para simplicidad.
    string email;
    int faltas_puntualidad = 0; // Inicializamos las faltas en 0.
    double horas_trabajadas = 0.0; // Inicializamos las horas en 0.
};

/**
 * @brief Lee los datos personales de los empleados desde "empleados.txt".
 *
 * Esta función abre el archivo, lee el número total de empleados,
 * reserva memoria dinámica para ellos y carga sus datos personales
 * en la tabla (array) de estructuras.
 *
 * @param tabla_empleados Puntero (pasado por referencia) donde se almacenará
 * la tabla de empleados creada dinámicamente.
 * @return El número de empleados leídos del archivo. Si hay un error, devuelve -1.
 */
int registrar_datos_personales(EMPLEADO*& tabla_empleados) {
    // Abre el fichero de empleados en modo lectura.
    ifstream archivo("empleados.txt");

    // Verifica si el archivo se abrió correctamente.
    if (!archivo.is_open()) {
        cerr << "Error: No se pudo abrir el archivo empleados.txt" << endl;
        return -1; // Retorna -1 para indicar un error.
    }

    int num_empleados;
    // La primera línea del archivo contiene el número de empleados.
    archivo >> num_empleados;

    // Reserva memoria dinámica para la tabla de empleados.
    tabla_empleados = new EMPLEADO[num_empleados];

    // Lee los datos de cada empleado y los almacena en la tabla.
    for (int i = 0; i < num_empleados; ++i) {
        // Lee nombre, dirección, teléfono y email, que están separados por espacios.
        archivo >> tabla_empleados[i].nombre
                >> tabla_empleados[i].direccion
                >> tabla_empleados[i].telefono
                >> tabla_empleados[i].email;
    }

    archivo.close(); // Cierra el archivo.

    // La función debe devolver el número de empleados.
    return num_empleados;
}

// --- Programa Principal de Ejemplo ---
// Este código sirve para probar que la función opera correctamente.
int main() {
    EMPLEADO* empleados = nullptr; // Puntero para la tabla dinámica.
    int total_empleados = 0;

    cout << "Registrando datos personales desde el archivo..." << endl;

    // Llama a la función para cargar los datos.
    total_empleados = registrar_datos_personales(empleados);

    // Si la función se ejecutó correctamente (no devolvió -1).
    if (total_empleados != -1) {
        cout << "\nSe han cargado " << total_empleados << " empleados exitosamente." << endl;
        cout << "------------------------------------------------" << endl;
        cout << "Mostrando los datos del primer y último empleado:" << endl;

        // Imprime los datos del primer empleado para verificar la carga.
        // El índice del array funciona como identificador del empleado.
        if (total_empleados > 0) {
            cout << "\n---> Empleado 0 (Primer Empleado):" << endl;
            cout << "Nombre: " << empleados[0].nombre << endl;
            cout << "Direccion: " << empleados[0].direccion << endl;
            cout << "Telefono: " << empleados[0].telefono << endl;
            cout << "Email: " << empleados[0].email << endl;
        }

        // Imprime los datos del último empleado.
        if (total_empleados > 1) {
            cout << "\n---> Empleado " << total_empleados - 1 << " (Ultimo Empleado):" << endl;
            cout << "Nombre: " << empleados[total_empleados - 1].nombre << endl;
            cout << "Direccion: " << empleados[total_empleados - 1].direccion << endl;
            cout << "Telefono: " << empleados[total_empleados - 1].telefono << endl;
            cout << "Email: " << empleados[total_empleados - 1].email << endl;
        }

        // Libera la memoria dinámica que fue reservada con 'new'.
        delete[] empleados;
        empleados = nullptr; 
    }

    return 0;
}