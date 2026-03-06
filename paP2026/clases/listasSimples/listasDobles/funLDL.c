/**
 * @file funLDL.c
 * @brief Este archivo tiene las funciones para manipular la LDL de manejar LDL.c
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 */


#include "defTipoDoble.h"
/**
 * @brief Inserta un nuevo nodo al final de la lista
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param pal Palabra a insertar
 * @param first Doble puntero al inicio
 * @param last Doble puntero al final
 */

void insertarLDL(char *pal,tipoNodoD **first, tipoNodoD **last){
  tipoNodoD *nuevo;
  nuevo=(tipoNodoD *)malloc(sizeof(tipoNodoD));
  if(nuevo ==NULL){
    printf("\nNo hay memoria disponible.\n");
    exit(1);
  }
  strcpy(nuevo->palabra,pal);
  nuevo->der = NULL;
  if(*first==NULL && *last ==NULL){
    nuevo->izq =NULL;
    *first= nuevo;
    *last=nuevo;
  }else{
    (*last)->der =nuevo;
    nuevo->izq = *last;//1
    *last = nuevo;
  }
}
/**
 * @brief Lee un archivo y crea la lista
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param nomArch Nombre del archivo
 * @param first Doble puntero al inicio
 * @param last Doble puntero al final
 * @return Numero de palabras leidas
 */

extern int crearLDL(char nomArch[], tipoNodoD **first,tipoNodoD **last){
  FILE *fp;
  char pal[50];
  int contador = 0;
  fp=fopen(nomArch, "r");
  if(fp == NULL){
    printf("\nEl archivo no esta disponible\n");
    exit(1);
  }
  while(fscanf(fp, "%s", pal)==1){
    insertarLDL(pal, first, last);
    contador++;
  }
  fclose(fp);
  
return contador;          
}

/**
 * @brief Imprime la lista de inicio a fin
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param first Puntero al inicio
 * @param last Puntero al final
 */

void imprimirLDL(tipoNodoD *first, tipoNodoD *last){
  tipoNodoD *aux;
  aux = first;

  while (aux!= NULL){
    printf("%s ", aux->palabra);
    aux = aux->der;
  }
  printf("\n");
  
}

/**
 * @brief Imprime la lista de fin a inicio
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param first Puntero al inicio
 * @param last Puntero al final
 */
void imprimirinversaLDL(tipoNodoD *first, tipoNodoD *last){
  tipoNodoD *aux;
  
  aux = last;

  while (aux!= NULL){
    printf("%s ", aux->palabra);
    aux= aux->izq;
  }
  printf("\n");

}
/**
 * @brief Borra el nodo del inicio
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param first Doble puntero al inicio
 * @param last Doble puntero al final
 */

void borrarInicio(tipoNodoD **first, tipoNodoD **last){
  tipoNodoD *borra;
  if(*first == NULL && *last == NULL){
    printf("\nNo se puede borrar el primer nodo de una lista vacia\n");

  }else{
    borra = *first;
    //Es un solo nodo
    if(*first == *last){
      *first = *last = NULL;
      free(borra);
    }else{
      *first = (*first)->der;
      (*first)->izq=NULL;
      free(borra);
    }
  }
}
/**
 * @brief Borra el nodo del final
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param first Doble puntero al inicio
 * @param last Doble puntero al final
 */

void borrarFin(tipoNodoD **first, tipoNodoD **last){
  tipoNodoD *borra;
  if(*first == NULL && *last == NULL){
    printf("\nNo se puede borrar el primer nodo de una lista vacia\n");

  }else{
    borra = *last;
    //Es un solo nodo
    if(*first == *last){
      *first = *last = NULL;
      free(borra);
    }else{
      *last = (*last)->izq;
      (*last)->der = NULL;
      free(borra);
    }
  }
}
/**
 * @brief Busca y borra la primera ocurrencia de una palabra
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param pal Palabra a buscar
 * @param first Doble puntero al inicio
 * @param last Doble puntero al final
 */
void borrarPalabra(char *pal, tipoNodoD **first, tipoNodoD **last) {
    tipoNodoD *busca = *first;
    tipoNodoD *borra = NULL;

    if (*first == NULL && *last == NULL) {
        printf("\nNo se puede borrar de una lista vacia\n");
        return;
    }

    while (busca != NULL) {
        if (strcmp(pal, busca->palabra) == 0) {
            borra = busca;
            break;
        }
        busca = busca->der;
    }

    if (borra != NULL) {
        printf("\nPalabra encontrada en la direccion: %p\n", borra);

        if (*first == borra) {
            borrarInicio(first, last);
        } else if (*last == borra) {
            borrarFin(first, last);
        } else {
            borra->izq->der = borra->der;
            borra->der->izq = borra->izq;
            free(borra);
        }
    } else {
        printf("\nTu palabra no esta en la lista\n");
    }
}



/**
 * @brief Borra todas las ocurrencias de una palabra
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param first Doble puntero al inicio
 * @param last Doble puntero al final
 * @param pal Palabra a eliminar
 * @return Numero de nodos eliminados
 */

int eliminarConcurrencias(tipoNodoD **first, tipoNodoD **last, char *pal){
  tipoNodoD *busca, *siguiente;
  int contador =0;

  busca = *first;
  while(busca != NULL){
  
    if(strcmp(pal, busca->palabra)==0){
      siguiente = busca->der;
      contador++;

      if(busca == *first){
        borrarInicio(first, last);
      }else if(busca == *last){
        borrarFin(first, last);
      }else{
        busca->izq->der = busca->der;
        busca->der->izq = busca->izq; 
        free(busca);
      }
      
      busca = siguiente;
    }else{
      busca = busca->der;
    }
  }


  return contador;
}

/**
 * @brief Borra todas las ocurrencias de una palabra
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 * @param first Doble puntero al inicio
 * @param last Doble puntero al final
 * @param pal Palabra a eliminar
 * @return Numero de nodos eliminados
 */

void liberarMemoria(tipoNodoD **first, tipoNodoD **last){
  tipoNodoD *aux;
  while(*first != NULL){
    aux = *first;
    *first = (*first)->der;
    free(aux);
  }
  *last = NULL;
}
