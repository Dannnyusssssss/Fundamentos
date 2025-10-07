/*-----INTEGRANTES-------
    - Mateo Aymacaña
    - Mateo Cevallos
    - Danny Sivinta
*/

#include<iostream>
#include<fstream>
#include<stdio.h>
#include<cctype>
using namespace std;

// --- Estructura Libro ---
struct Libro {
    string nombre;
    string autor;
    int anio;
};

// --- Colores ANSI ---
#define RESET   "\033[0m"
#define RED     "\033[31m"
#define GREEN   "\033[32m"
#define YELLOW  "\033[33m"
#define CYAN    "\033[36m"
#define BOLD    "\033[1m"

// ---------------------------------------------------
// Función: validarAutor
// Verifica que el autor contenga solo letras, espacios o guiones,
// tenga al menos 2 letras y no supere 30 caracteres.
// ---------------------------------------------------
bool validarAutor(const string &autor) {
    if(autor.empty() || autor.length() > 30) return false;
    int contadorLetras = 0;
    for(size_t i = 0; i < autor.length(); i++) { 
        char c = autor[i];
        if(!isalpha(c) && c != ' ' && c != '-') return false;
        if(isalpha(c)) contadorLetras++;
    }
    return (contadorLetras >= 2);
}

// ---------------------------------------------------
// Función: datos
// Solicita al usuario los datos de un libro validando
// nombre, autor y año de publicación.
// ---------------------------------------------------
void datos(Libro &libro) { 
    do {
        cout << CYAN << "Ingrese el nombre del libro: " << RESET;
        getline(cin, libro.nombre);
        if(libro.nombre.empty() || libro.nombre.length() > 50) {
            cout << RED << "\nError: Debe ingresar un nombre válido (máx. 50 caracteres).\n" << RESET << endl;
        }
    } while(libro.nombre.empty() || libro.nombre.length() > 50);

    do {
        cout << CYAN << "Ingrese el autor del libro: " << RESET;
        getline(cin, libro.autor);
        if(!validarAutor(libro.autor)) {
            cout << RED << "\nError: El nombre del autor debe tener mínimo 2 letras y solo contener letras, espacios o guiones.\n" << RESET << endl;
        }
    } while(!validarAutor(libro.autor));

    while(true) {
        cout << CYAN << "Ingrese el año del libro (1500-2025): " << RESET;
        if(cin >> libro.anio) {
            if(libro.anio >= 1500 && libro.anio <= 2025) {
                cin.ignore();
                break;
            }
            cout << RED << "\nError: Año inválido. Intente nuevamente.\n" << RESET << endl;
        } else {
            cout << RED << "\nError: Debe ingresar un número válido.\n" << RESET << endl;
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }
    cout << GREEN << "\n-- SE REGISTRÓ CON ÉXITO --\n" << RESET << endl;
}

// ---------------------------------------------------
// Función: mostrarMenuPrincipal
// Muestra el menú principal del sistema.
// ---------------------------------------------------
int mostrarMenuPrincipal() {
    int opc;
    do {
        cout << BOLD << "\n=========== MENU PRINCIPAL ===========\n" << RESET;
        cout << YELLOW << "1. Ingresar y registrar libro\n";
        cout << "2. Buscar libro por género\n";
        cout << "3. Buscar libro por autor\n";
        cout << "4. Salir\n" << RESET;
        cout << CYAN << "Seleccione una opción: " << RESET;
        cin >> opc;
        cin.ignore(); 
    } while(opc < 1 || opc > 4);
    return opc;
}

// ---------------------------------------------------
// Función: mostrarMenuGeneros
// Muestra el menú de géneros literarios.
// ---------------------------------------------------
int mostrarMenuGeneros() {
    int opc;
    do {
        cout << BOLD << "\n------ GÉNEROS DISPONIBLES ------\n" << RESET;
        cout << YELLOW 
             << "1. Cuentos Infantiles\n"
             << "2. Educación (Matemáticas, Historia, Química, Biología)\n"
             << "3. Terror\n"
             << "4. Romance\n"
             << "5. Acción y Aventura\n"
             << "6. Otros\n"
             << "7. Regresar al menú principal\n" << RESET;
        cout << CYAN << "Seleccione una opción: " << RESET;
        cin >> opc;
        cin.ignore();
    } while(opc < 1 || opc > 7);
    return opc;
}

// ---------------------------------------------------
// Función: guardarEnArchivo
// Guarda la información de un libro en el archivo indicado.
// ---------------------------------------------------
void guardarEnArchivo(ofstream &archivo, const Libro &libro) {
    archivo << "Libro: " << libro.nombre << endl;
    archivo << "Autor: " << libro.autor << endl;
    archivo << "Anio: " << libro.anio << endl;
    archivo << " " << endl;
}

// ---------------------------------------------------
// Función: Guardar
// Permite seleccionar un género y registrar un libro en su archivo.
// ---------------------------------------------------
void Guardar(ofstream &cuentosInfantiles, ofstream &educacion, ofstream &terror, ofstream &romance, ofstream &accionAventura, ofstream &otros) {
    int opc;
    do {
        opc = mostrarMenuGeneros();
        if(opc >= 1 && opc <= 6) {
            Libro libro;
            datos(libro);
            switch(opc) {
                case 1: guardarEnArchivo(cuentosInfantiles, libro); break;
                case 2: guardarEnArchivo(educacion, libro); break;
                case 3: guardarEnArchivo(terror, libro); break;
                case 4: guardarEnArchivo(romance, libro); break;
                case 5: guardarEnArchivo(accionAventura, libro); break;
                case 6: guardarEnArchivo(otros, libro); break;
            }
        } else if(opc == 7) {
            cout << YELLOW << "\nRegresando al menú principal...\n\n" << RESET;
        }
    } while(opc != 7);
}

// ---------------------------------------------------
// Función: mostrarLibrosPorGenero
// Muestra todos los libros registrados en un género.
// ---------------------------------------------------
void mostrarLibrosPorGenero(const string &nombreArchivo) {
    ifstream archivo(nombreArchivo);
    string nombreGenero = nombreArchivo.substr(0, nombreArchivo.find('.')); 
    for(size_t i = 0; i < nombreGenero.length(); ++i) {
        nombreGenero[i] = toupper(nombreGenero[i]);
        if(nombreGenero[i] == '_') nombreGenero[i] = ' ';
    }

    archivo.seekg(0, ios::end); 
    if(archivo.tellg() == 0) {  
        cout << YELLOW << "\n--- LIBROS DE " << nombreGenero << " ---\n" << RESET;
        cout << RED << "No hay libros registrados en este género.\n\n" << RESET;
        archivo.close();
        return;
    }

    archivo.seekg(0, ios::beg); 
    string linea;
    cout << YELLOW << "\n--- LIBROS DE " << nombreGenero << " ---\n" << RESET;
    while(getline(archivo, linea)){
        if(linea.find("Libro: ") == 0) { 
            cout << linea << endl;
            for(int i = 0; i < 2 && getline(archivo, linea); i++) {
                cout << linea << endl;
            }
            cout << endl;
        }
    }
    archivo.close();
}

// ---------------------------------------------------
// Función: busquedaGenero
// Permite al usuario buscar libros por género literario.
// ---------------------------------------------------
void busquedaGenero() {
    int opcion;
    cout << CYAN << "\n--- BÚSQUEDA POR GÉNERO ---\n" << RESET;
    cout << "Seleccione un género de la lista:\n";
    do {
        opcion = mostrarMenuGeneros();
        if(opcion >= 1 && opcion <= 6) {
            string archivos[] = {
                "Cuentos_Infantiles.txt",
                "Educacion.txt",
                "Terror.txt",
                "Romance.txt",
                "Accion_Aventura.txt",
                "Otros.txt"
            };
            mostrarLibrosPorGenero(archivos[opcion-1]);
            break;
        } else if(opcion == 7) {
            return;
        } else {
            cout << RED << "\nError: Opción no válida. Intente nuevamente.\n\n" << RESET;
        }
    } while(true);
}

// ---------------------------------------------------
// Función: obtenerAutores
// Extrae todos los autores únicos de los archivos de géneros.
// ---------------------------------------------------
void obtenerAutores(string autores[], int& totalAutores) {
    ifstream archivos[6] = {
        ifstream("Cuentos_Infantiles.txt"),
        ifstream("Educacion.txt"),
        ifstream("Terror.txt"),
        ifstream("Romance.txt"),
        ifstream("Accion_Aventura.txt"),
        ifstream("Otros.txt")
    };
    totalAutores = 0;
    for(int i = 0; i < 6; i++) {
        string linea;
        while(getline(archivos[i], linea)) {
            if(linea.find("Autor: ") == 0) {
                string autorActual = linea.substr(7);
                bool existe = false;
                for(int j = 0; j < totalAutores; j++) {
                    if(autores[j] == autorActual) {
                        existe = true;
                        break;
                    }
                }
                if(!existe && totalAutores < 1000) {
                    autores[totalAutores++] = autorActual;
                }
            }
        }
        archivos[i].close();
    }
}

// ---------------------------------------------------
// Función: buscarPorAutor
// Permite al usuario seleccionar un autor de la lista y
// ver todos los libros registrados de dicho autor.
// ---------------------------------------------------
void buscarPorAutor() {
    string autores[1000];
    int totalAutores;
    obtenerAutores(autores, totalAutores);

    if(totalAutores == 0) {
        cout << RED << "\nNo hay autores registrados en el sistema.\n" << RESET;
        return;
    }

    cout << BOLD << "\n--- AUTORES DISPONIBLES ---\n" << RESET;
    for(int i = 0; i < totalAutores; i++) {
        cout << YELLOW << i+1 << ". " << autores[i] << RESET << endl;
    }
    cout << YELLOW << totalAutores+1 << ". Regresar al menú principal\n" << RESET;

    int opcion;
    cout << CYAN << "Seleccione un autor: " << RESET;
    cin >> opcion;
    cin.ignore();

    if(opcion < 1 || opcion > totalAutores+1) {
        cout << RED << "Error: Opción no válida.\n" << RESET;
        return;
    }
    if(opcion == totalAutores+1) return; 

    string autorSeleccionado = autores[opcion-1];
    bool encontrado = false;
    cout << BOLD << "\n--- LIBROS DE " << autorSeleccionado << " ---\n" << RESET;

    string archivosNombres[6] = {
        "Cuentos_Infantiles.txt", "Educacion.txt", "Terror.txt",
        "Romance.txt", "Accion_Aventura.txt", "Otros.txt"
    };

    for(int i = 0; i < 6; i++) {
        ifstream archivo(archivosNombres[i]);
        string linea, libroActual;
        while(getline(archivo, linea)) {
            if(linea.find("Libro: ") == 0) {
                libroActual = linea.substr(7);
            }
            else if(linea.find("Autor: ") == 0 && linea.substr(7) == autorSeleccionado) {
                cout << "Libro: " << libroActual << endl;
                cout << linea << endl;
                if(getline(archivo, linea) && linea.find("Anio: ") == 0) {
                    cout << linea << endl;
                }
                cout << endl;
                encontrado = true;
            }
        }
        archivo.close();
    }

    if(!encontrado) {
        cout << RED << "No se encontraron libros para este autor.\n" << RESET;
    }
}

// ---------------------------------------------------
// Función: main
// Punto de entrada del programa.
// ---------------------------------------------------
int main() {
    int opc = 0;
    ofstream cuentosInfantiles("Cuentos_Infantiles.txt");
    ofstream educacion("Educacion.txt");
    ofstream terror("Terror.txt");
    ofstream romance("Romance.txt");
    ofstream accionAventura("Accion_Aventura.txt");
    ofstream otros("Otros.txt");

    do {
        opc = mostrarMenuPrincipal();
        switch(opc) {
            case 1:
                cout << CYAN << "\n--- REGISTRO DE LIBRO ---\n" << RESET;
                cout << "Seleccione el género de su libro:\n";
                Guardar(cuentosInfantiles, educacion, terror, romance, accionAventura, otros);
                break;
            case 2:
                busquedaGenero();
                break;
            case 3: 
                buscarPorAutor();
                break;
            case 4:
                cout << GREEN << "\nSaliendo del programa...\n" << RESET;
                break; 
        }
    } while(opc != 4);

    cuentosInfantiles.close();
    educacion.close();
    terror.close();
    romance.close();

    accionAventura.close();
    otros.close();
    return 0;
}