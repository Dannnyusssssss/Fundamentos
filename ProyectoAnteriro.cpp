#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Estructura para almacenar los datos del empleado
struct EMPLEADO {
    char nombre[61];
    char direccion[101];
    int telefono[9];
    char email[21];
    int faltas_puntualidad;
    float horas_totales;
};

// --- Prototipos de Funciones ---
int registrar_datos_consola(EMPLEADO **tabla_empleados);
void guardar_datos_archivo(EMPLEADO *tabla_empleados, int num_empleados, const char* nombre_archivo);
void limpiar_buffer_entrada(); // Prototipo de la nueva función de limpieza

int main() {
    EMPLEADO *mis_empleados = NULL;
    int total_empleados = 0;
    const char* archivo_salida = "empleados_guardados.txt";

    // 1. PEDIR DATOS POR CONSOLA
    total_empleados = registrar_datos_consola(&mis_empleados);

    // 2. GUARDAR DATOS EN ARCHIVO (si se ingresó algo)
    if (total_empleados > 0) {
        guardar_datos_archivo(mis_empleados, total_empleados, archivo_salida);
        free(mis_empleados); // Liberar la memoria es muy importante
    } else {
        printf("No se registro ningun empleado o hubo un error.\n");
    }

    return 0;
}

/**
 * @brief Limpia el búfer de entrada de stdin.
 *
 * Lee y descarta todos los caracteres del búfer de entrada
 * hasta que encuentra un salto de línea ('\n') o el fin de archivo (EOF).
 * Esto es crucial para usar después de scanf para evitar lecturas no deseadas.
 */
void limpiar_buffer_entrada() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

/**
 * @brief Pide al usuario que ingrese los datos de los empleados por consola.
 */
int registrar_datos_consola(EMPLEADO **tabla_empleados) {
    int num_empleados = 0;
    char telefono_str[10];

    printf("¿Cuantos empleados desea registrar?: ");
    // Se verifica que scanf lea 1 elemento correctamente
    if (scanf("%d", &num_empleados) != 1) {
        printf("Entrada invalida. Por favor ingrese un numero.\n");
        limpiar_buffer_entrada(); // Limpiar la entrada incorrecta
        return 0;
    }
    
    // **CORRECCIÓN CLAVE**: Limpiar el búfer después de leer el número
    limpiar_buffer_entrada();

    if (num_empleados <= 0) {
        printf("El numero de empleados debe ser positivo.\n");
        return 0;
    }
    
    *tabla_empleados = (EMPLEADO *)malloc(num_empleados * sizeof(EMPLEADO));
    if (*tabla_empleados == NULL) {
        perror("Error al reservar memoria");
        return -1;
    }

    printf("\n--- Ingrese los datos para cada empleado ---\n");
    for (int i = 0; i < num_empleados; i++) {
        printf("\n--- Empleado %d ---\n", i + 1);
        
        printf("Nombre (use guion_bajo para espacios): ");
        scanf("%60s", (*tabla_empleados)[i].nombre);
        limpiar_buffer_entrada(); // Limpiar búfer después de cada lectura

        printf("Direccion (use guion_bajo para espacios): ");
        scanf("%100s", (*tabla_empleados)[i].direccion);
        limpiar_buffer_entrada();

        printf("Telefono (9 digitos juntos): ");
        scanf("%9s", telefono_str);
        limpiar_buffer_entrada();
        
        for (int j = 0; j < 9; j++) {
            (*tabla_empleados)[i].telefono[j] = telefono_str[j] - '0';
        }

        printf("Email: ");
        scanf("%20s", (*tabla_empleados)[i].email);
        limpiar_buffer_entrada();

        (*tabla_empleados)[i].faltas_puntualidad = 0;
        (*tabla_empleados)[i].horas_totales = 0.0;
    }
    printf("\n>>> %d empleados han sido registrados exitosamente.\n", num_empleados);
    return num_empleados;
}

/**
 * @brief Guarda los datos de la tabla de empleados en un archivo de texto.
 */
void guardar_datos_archivo(EMPLEADO *tabla_empleados, int num_empleados, const char* nombre_archivo) {
    FILE *archivo;

    archivo = fopen(nombre_archivo, "w");
    if (archivo == NULL) {
        perror("Error al abrir el archivo para guardar los datos");
        return;
    }

    fprintf(archivo, "%d\n", num_empleados);

    for (int i = 0; i < num_empleados; i++) {
        fprintf(archivo, "%s %s ", tabla_empleados[i].nombre, tabla_empleados[i].direccion);
        for (int j = 0; j < 9; j++) {
            fprintf(archivo, "%d", tabla_empleados[i].telefono[j]);
        }
        fprintf(archivo, " %s\n", tabla_empleados[i].email);
    }

    fclose(archivo);
    printf("\n>>> Datos guardados exitosamente en el archivo '%s'.\n", nombre_archivo);
}
