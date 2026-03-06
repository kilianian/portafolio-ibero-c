/**
 * @file funFIFO.c
 * @brief Funciones para manejar la Cola (FIFO)
 */

#include "defFIFO.h"

/**
* @function enqueue
* @brief Esta funcion agrega un nuevo nodo al final de la lista FIFO
* @author Kilian Ian Pérez García
* @date 5/02/2026
* @param *pt que es un apuntador a la lista 
* @param pal que es la palabra a agregar a la lista\
* @return Retorna el nuevo inicio de la lista FIFO
*/ 
tipoNodo *enqueue(tipoNodo *pt, char pal[]) {
    tipoNodo *nuevo;
    tipoNodo *aux;

    nuevo = (tipoNodo*)malloc(sizeof(tipoNodo));
    if (nuevo == NULL) {
        printf("No hay memoria.\n");
        exit(1);
    }
    strcpy(nuevo->palabra, pal);
    nuevo->next = NULL; 

    
    if (pt == NULL) {
        pt = nuevo;
    } 
    
    else {
        aux = pt;
        while (aux->next != NULL) {
            aux = aux->next;
        }
       
        aux->next = nuevo;
    }
    return pt;
}


tipoNodo *dequeue(tipoNodo *aux) {
    tipoNodo *borra;
    if (aux != NULL) {
        borra = aux;
        aux = aux->next;
        free(borra);
    } else {
        printf("\nLista vacia.\n");
    }
    return aux;
}

void recorrerLista(tipoNodo *aux) {
    printf("\nContenido FIFO: ");
    while (aux != NULL) {
        printf("%s ", aux->palabra);
        aux = aux->next;
    }
    printf("\n");
}

void dibujarNodos(tipoNodo *aux) {
    printf("\nfrente(%p)", aux); 
    while (aux != NULL) {
        printf("->['%s'|(%p)]", aux->palabra, aux->next);
        aux = aux->next;
    }
    printf("->NULL\n\n");
}

tipoNodo *liberarMemoria(tipoNodo *aux) {
    tipoNodo *borra;
    while (aux != NULL) {
        borra = aux;
        aux = aux->next;
        free(borra);
    }
    return NULL;
}