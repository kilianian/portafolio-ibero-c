#include "defFrase.h"

void filtrarFrase(char *nombreArchivo, int argc, char *argv[]) {
    FILE *fp; 
    FILE *fpsol; 
    fp= fopen(nombreArchivo, "r");
    
    fpsol= fopen("filtrada.txt", "w");
    int i;
    char palabra[50];
    int filtrar;
    int longitud;
    if (fp == NULL || fpsol == NULL) {
        printf("No se pudo abrir el archivo %s\n", nombreArchivo);
        exit(1);
    }

    
    while (fscanf(fp, "%s", palabra) == 1) {
        filtrar = 0;
        for (i = 2; i < argc; i++) {
            if (strcmp(palabra, argv[i]) == 0) {
                filtrar = 1;
                break;
            }
        }
        if (!filtrar) { 
            fprintf(fpsol, "%s ", palabra);
        }
    }
    fclose(fp);
}
void enQueue(tipoNFIFO **first, tipoNFIFO **last, char pal[]) {
    tipoNFIFO *nuevo = (tipoNFIFO *)malloc(sizeof(tipoNFIFO));
    if (nuevo == NULL) {
        printf("Error al asignar memoria\n");
        exit(1);
    }

    strcpy(nuevo->palabra, pal);
    nuevo->longitud = strlen(pal);
    nuevo->next = NULL;


    if (*first == NULL) {
        *first = nuevo;
    } else {
        (*last)->next = nuevo;
    }
    *last = nuevo;
    
}
void imprimirFIFO(tipoNFIFO *inicio) {
    tipoNFIFO *current = inicio;
    while (current != NULL) {
        printf("Palabra: %s, Longitud: %d\n", current->palabra,current->longitud);
        current = current->next;
    }
}
tipoNLIFO *push(tipoNLIFO *pt, char pal[]) {
    tipoNLIFO *nuevo = (tipoNLIFO *)malloc(sizeof(tipoNLIFO));
    if (nuevo == NULL) exit(1);
    
    strcpy(nuevo->palabra, pal);
    nuevo->next = pt;
    return nuevo;
}
void recorrerLista(tipoNLIFO *aux) {
    while (aux != NULL) {
        printf("Palabra: %s\n", aux->palabra);
        aux = aux->next;
    }
}
