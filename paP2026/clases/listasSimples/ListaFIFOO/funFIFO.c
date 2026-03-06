#include "defFIFO.h"

void enQueue(tipoCliente **first, tipoCliente **last, char nom[],float dinero, char ord[]){
  tipoCliente *nuevo;

  nuevo =(tipoCliente *)malloc(sizeof(tipoCliente));
  if(nuevo == NULL){
    printf("\nNo hay memoria disponible.\n");
    exit(1);
  }

  nuevo->next = NULL;
  strcpy(nuevo->nombre,nom);
  nuevo->dinero =dinero;
  strcpy (nuevo->orden,ord);
  if(*first == NULL && *last == NULL){
    *first= nuevo;
    *last=nuevo;
  }
  else{
    (*last)-> next = nuevo;
    *last = nuevo;
  }
  

  
}


void imprimirFIFO(tipoCliente *auxIni, tipoCliente *auxFin){

  if (auxIni==NULL && auxFin==NULL){
    printf("\nLista FIFO vacia, no se puede imprimir.\n");


  }else{
    do{
    
      printf("\nNombre: %s, Dinero: %f, orden: %s", auxIni->nombre, auxIni->dinero, auxIni->orden);
      auxIni=auxIni->next;
    }while(auxIni != auxFin->next);

  }


}

void deQueue(tipoCliente **first, tipoCliente **last){
  tipoCliente *borra;

  if(*first == NULL  && *last == NULL) printf("\nLista vacia, no se puede borrar\n");
  else borra =*first;
  if(*first == *last){
    *first =NULL;
    *last= NULL;
    free(borra);
  }else{
    *first=(*first)->next;
    free(borra);
  }
  

}

tipoCliente *liberarMemoria(tipoCliente *aux){
  tipoCliente *borra;
  while (aux!= NULL){
    borra=aux;
    aux=aux->next;
    free(borra);

  }
  return NULL;
}



