/**
 * @file funLSC.c
 * @brief Este archivo contiene las funciones de lsitas simples circulares se utiliza en circular.c
 * @author KIlian Ian Perez Garcia
 * @date 13/01/2026
 */
#include "defCircular.h"

/**
 * @fn enQueueLSC
 * @brief Esta funcion inserta nodos tipoNodo en una LSC
 * @author KIlian Ian Perez Garcia
 * @date 13/01/2026
 * @param *ptBase tipo ref, son apuntadores de inicio y fin
 * @param *pal una palabra tipo char
 * @return void
 */
void enQueueLSC(ref *ptBase,char palabra[]){
  tipoNodo *nuevo;
  nuevo= (tipoNodo *)malloc(sizeof(tipoNodo));
  if(nuevo == NULL){
    printf("\nNo hay memoria disponible.\n");
    exit(1);
    
  }
  strcpy(nuevo->palabra, palabra);
  
  if(ptBase->inicio == NULL && ptBase->fin == NULL){
    ptBase->inicio=nuevo;
    ptBase->fin=nuevo;
    nuevo->next =nuevo;
  }else{
    
    ptBase->fin->next= nuevo;
    ptBase->fin = nuevo;
    nuevo->next = ptBase->inicio;
  }
}
void imprimirLSC(ref auxBase){
  tipoNodo *aux;
  
  printf("\nImpresion de cola circular\n");
  if(auxBase.inicio == NULL && auxBase.fin == NULL){
    printf("\nNo se puede imprimir, lista vacia.\n");
  }else{
    aux= auxBase.inicio;
    do{
      printf("%s ", aux->palabra);
      aux=aux->next;
      
    }while(aux != auxBase.inicio);
  }

}
void deQueueLSC(ref *ptBase)
{
  tipoNodo *borra;
  
  if((ptBase->inicio == NULL)&&(ptBase->fin == NULL))
    {
      printf("\nNo se pudo borrar nodos, lista vacía.\n\n");
    }
  else
    {
      if(ptBase->inicio == ptBase->fin)
	{
	  borra = ptBase->inicio;
	  ptBase->inicio = NULL;
	  ptBase->fin = NULL;
	  free(borra);
	}
      else
	{
	  ptBase->fin->next = ptBase->inicio->next;
	  ptBase->inicio = ptBase->inicio->next;
    free(borra);//a
	}
    }

  
}


void limpiarLSC(ref *ptBase){
  printf("\nLimpiando de memoria la LSC.\n");
  while(ptBase ->inicio != NULL && ptBase->fin != NULL){
    deQueueLSC(ptBase);
    
  }
  

}


void eliminarPalabra(ref *ptBase, char palabra[]){
  tipoNodo *aux, *borra, *anterior;
  int encontrado = 0;
  
  if((ptBase->inicio == NULL) && (ptBase->fin == NULL))
    {
      printf("\nNo se pudo eliminar la palabra, lista vacía.\n\n");
    }
  else
    {
      aux = ptBase->inicio;
      do
  {
    if(strcmp(aux->palabra, palabra) == 0)
      {
        encontrado = 1;
        break;
      }
    aux = aux->next;
  } while(aux != ptBase->inicio);
      
      if(encontrado)
  {
    if(aux == ptBase->inicio)
      {
        deQueueLSC(ptBase);
      }
    else
      {
        borra = aux;
        anterior = ptBase->inicio;
        while(anterior->next != borra)
    {
      anterior = anterior->next;
    }
        anterior->next = borra->next;
        if(borra == ptBase->fin)
    {
      ptBase->fin = anterior;
    }
        free(borra);
      }
    printf("\nPalabra '%s' eliminada correctamente.\n", palabra);
  }
      else
  {
    printf("\nPalabra '%s' no encontrada en la lista.\n", palabra);
  }
    }


}

//borrar todas las palabras repetidas de la lista  circular
void eliminartodaslaspalabrasdeunaclase(ref *ptBase, char palabra[]){
  tipoNodo *aux, *borra;
  int encontrado = 0;
  
  if((ptBase->inicio == NULL) && (ptBase->fin == NULL))
    {
      printf("\nNo se pudo eliminar la palabra, lista vacía.\n\n");
    }
  else
    {
      aux = ptBase->inicio;
      do
  {
    if(strcmp(aux->palabra, palabra) == 0)
      {
        encontrado = 1;
        break;
      }
    aux = aux->next;
  } while(aux != ptBase->inicio);
      
      if(encontrado)
  {
    do
      {
        if(strcmp(aux->palabra, palabra) == 0)
    {
      if(aux == ptBase->inicio)
        {
          deQueueLSC(ptBase);
          aux = ptBase->inicio; 
        }
      else
        {
          borra = aux;
          tipoNodo *anterior = ptBase->inicio;
          while(anterior->next != borra)
      {
        anterior = anterior->next;
      }
          anterior->next = borra->next;
          if(borra == ptBase->fin)
      {
        ptBase->fin = anterior;
      }
          free(borra);
          aux = anterior->next; 
        }
    }
        else
    {
      aux = aux->next;
    }
      } while(aux != ptBase->inicio);
    
    printf("\nTodas las palabras '%s' eliminadas correctamente.\n", palabra);
  }
      else
  {
    printf("\nPalabra '%s' no encontrada en la lista.\n", palabra);
  }
    }



  
