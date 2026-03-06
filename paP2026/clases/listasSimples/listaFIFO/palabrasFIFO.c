/**
 * @file fifoPalabras.c
 * @brief Programa principal FIFO
 */

#include "defFIFO.h"

// Prototipos (tienen que coincidir con funFIFO.c)
tipoNodo *enqueue(tipoNodo *pt, char pal[]);
tipoNodo *dequeue(tipoNodo *aux);
void recorrerLista(tipoNodo *aux);
tipoNodo *liberarMemoria(tipoNodo *aux);
void dibujarNodos(tipoNodo *aux);

int main(int argc, char *argv[]) {
    FILE *fp;
    FILE *fpSalida;
    char pal[50];
    tipoNodo *inicio = NULL;

    if (argc != 2) {
        printf("Error: Indica el archivo (ej. ./fifo.exe frase.txt)\n");
        exit(1);
    }

    // 1. LEER Y ENCOLAR (Al final)
    fp = fopen(argv[1], "r");
    if (fp == NULL) {
        printf("No se pudo abrir el archivo.\n");
        exit(1);
    }

    while (fscanf(fp, "%s", pal) == 1) {
        inicio = enqueue(inicio, pal);
    }
    fclose(fp);

    // 2. MOSTRAR (Debe salir en orden original)
    printf("\nEstado de la Cola (FIFO):");
    recorrerLista(inicio);
    dibujarNodos(inicio);

    // 3. GUARDAR Y DESENCOLAR (Sacar del frente)
    fpSalida = fopen("copiaFIFO.txt", "w");
    if (fpSalida == NULL) {
        printf("Error al crear salida.\n");
        exit(1);
    }

    printf("\nGuardando en 'copiaFIFO.txt'...\n");
    while (inicio != NULL) {
        fprintf(fpSalida, "%s ", inicio->palabra);
        inicio = dequeue(inicio);
    }
    fprintf(fpSalida, "\n"); // Salto de línea estético
    fclose(fpSalida);

    inicio = liberarMemoria(inicio);
    printf("Proceso terminado.\n");

    return 0;
}