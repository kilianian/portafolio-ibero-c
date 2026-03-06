#include "defFrase.h"

void filtrarFrase(char *nombreArchivo, int argc, char *argv[]);
void enQueue(tipoNFIFO **first, tipoNFIFO **last, char pal[]);
void imprimirFIFO(tipoNFIFO *inicio);
tipoNLIFO *push(tipoNLIFO *pt, char pal[]);
void recorrerLista(tipoNLIFO *aux);


int main(int argc, char *argv[]) {
    FILE *fp;
    tipoNFIFO *inicioF = NULL, *finF = NULL;
    tipoNLIFO *inicioL = NULL;
    char pal[50];
    tipoNFIFO *aux = NULL;
    
    fp = fopen(argv[1], "r");
    if (argc < 2) {
        printf("Uso: %s <frase.txt> <filtro1> <filtro2>...\n", argv[0]);
        return 1;
    }
    filtrarFrase(argv[1], argc, argv);
    
    if (fp == NULL) {
        printf("Archivo no disponible");
        exit(1);

    }

    while (fscanf(fp, "%s", pal) == 1) {
        
        enQueue(&inicioF, &finF, pal);
    }
    fclose(fp);
    
    printf("\n--- Lista FIFO (Palabra y Longitud) ---\n");
    imprimirFIFO(inicioF);

    aux = inicioF;
    
    while (aux != NULL) {
        if (aux->longitud > 3) {

            inicioL = push(inicioL, aux->palabra);
        }
        aux = aux->next;
    }


    printf("\n--- Lista LIFO (Palabras > 3 letras) ---\n");
    recorrerLista(inicioL);

    return 0;
}