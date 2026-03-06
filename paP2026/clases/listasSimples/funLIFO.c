#include "defLIFO.h"
 /**
 * @brief Esta funcion crea una lista LIFO
 * @author Kilian Ian Pérez García
 * @date 5/02/2026
 * @param *pt que es un apuntador tipoNodo
 * @param pal[]que es una cadena de una palabra
 * @return *pt que es un apuntador tipoNodo
 *
 */

tipoNodo *push(tipoNodo *pt,char pal[]){
  tipoNodo *nuevo;
  nuevo= (tipoNodo*)malloc(sizeof(tipoNodo));
  if(nuevo==NULL){
    printf("No hay memoria disponible.\n");
    exit(1);
  }
  strcpy(nuevo->palabra,pal);
  nuevo->next=pt;
  pt=nuevo;

  return pt;
}




/**
 * @brief Esta funcion imprime de inicio fin el contenido de la lista LIFO
 * @author Kilian Ian Pérez García
 * @date 5/02/2026
 * @param *aux que es un apuntador 
 */

void recorrerLista(tipoNodo *aux){


  while(aux!=NULL){
    printf("%s, ", aux->palabra);
    aux= aux->next;
  }
  }

 /**
 * @brief Esta funcion libera al fin el contenido de la lista LIFO
 * @author Kilian Ian Pérez García
 * @date 5/02/2026
 * @param *aux que es un apuntador 
 */



tipoNodo *liberarMemoria(tipoNodo *aux){
  tipoNodo *borra;
  
 while(aux!=NULL){
   borra=aux;
   aux=aux ->next;
   printf("\nSe borrra: %s ", borra->palabra);
   free(borra);
    
  }
  return NULL;
}
void imprimirNodos(tipoNodo *aux){
 
  while(aux != NULL){
    printf("Inicio (%p)->", aux);
    printf("La palabra es: [%s|%p] ",aux->palabra, aux->next );
    aux= aux->next;
  }
    printf("%p\n",aux);
    }

tipoNodo *pop(tipoNodo *aux){ 
  tipoNodo *borra;
  if(aux != NULL){ 
    borra = aux;
    aux = aux->next; 
    free(borra);
  } else {
    printf("\nLista vacia, no se puede borrar.\n");
  }
  return aux;
}

void dibujarNodos(tipoNodo *aux) {
    printf("\n---Direccion de la pila(%p)",aux);
    while (aux != NULL) {
        // %p imprime la dirección de memoria hexadecimal
        printf("[Dato: [%s] | Next -> %p]\n", aux->palabra, aux->next);
        aux = aux->next;
    }
    printf("-> NULL\n");
    
} 
