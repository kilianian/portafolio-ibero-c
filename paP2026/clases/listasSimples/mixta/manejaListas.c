/**
 *
 **/
   


#include "defCircular.h"
void enQueue(ref *ptBase, char palabra[]);
void imprimirFIFO(ref auxBase);
void enQueueLSC(ref *ptBase, char palabra[]);
void imprimirLSC(ref auxBase);

int main(int argc, char *argv[]){
  ref baseColas;
  FILE *fp;
  char palabras[50];
  baseColas.iniF = NULL;
  baseColas.finF = NULL;
  baseColas.iniC = NULL;
  baseColas.iniF = NULL;

  fp=fopen(argv[1], "r");
  if(fp== NULL){
    printf("\nArchivo no disponible para lectura.\n");
    exit(1);

  }
  while(fscanf(fp, "%s", palabras)==1){
    switch (palabras[0]){
	case 'a': case 'e': case'i': case'o': case 'u': {
	  enQueue(&baseColas, palabras);
  };break;
	
    	case 'A': case'E':case 'I':case 'O':case 'U': {
	  enQueue(&baseColas, palabras);
  };break;
	
  default: {
    enQueue(&baseColas, palabras);
  };break;
}
}
imprimirFIFO(baseColas);
imprimirLSC(baseColas);
fclose(fp);
  return 0;
}
/**
 * @brief Esta función inserta un nuevo nodo al final de la lista circular.
 * @param ptBase Es un puntero a la estructura que representa la lista circular.
 * @param palabra Es el valor que se va a insertar en el nuevo nodo.
 * @details La función crea un nuevo nodo, asigna el valor de la palabra y lo inserta al final de la lista circular. Si la lista está vacía, el nuevo nodo se convierte en el inicio y el fin de la lista, y su puntero next apunta a sí mismo. Si la lista no está vacía, el nuevo nodo se enlaza al final de la lista y su puntero next apunta al inicio de la lista.
 * @author Kilian Ian Perez Garcia
 * @date 13/01/2026
 */
void enQueue(ref *ptBase, char palabra[]){
  tipoNodo *nuevo;

  nuevo = (tipoNodo *)malloc(sizeof(tipoNodo));
  if(nuevo == NULL)
    {
      printf("\nERROR. No hay memoria disponible.\n\n");
      exit(1);
    }
  
  nuevo->next = NULL;
  strcpy(nuevo->palabra, palabra);

  if((ptBase->iniF == NULL) && (ptBase->finF == NULL)) {
      ptBase->iniF = nuevo;
    } else{
      ptBase->finF->next = nuevo;
    }

  ptBase->finF = nuevo;
  


}

void imprimirFIFO(ref auxBase){
  printf("\nImpresion de cola FIFO:\n");
  
  if((auxBase.iniF == NULL) && (auxBase.finF == NULL)) {
      printf("\nLa lista está vacía.\n\n");
    } else {
      do {
	  printf("%s, ", auxBase.iniF->palabra);
	  auxBase.iniF = auxBase.iniF->next;
	} while(auxBase.iniF != NULL);
      
      printf("\n\n");
    }

  
}

void enQueueLSC(ref *ptBase, char palabra[]) {
  tipoNodo *nuevo;

  nuevo = (tipoNodo *)malloc(sizeof(tipoNodo));
  if(nuevo == NULL) {
      printf("\nERROR. No hay memoria disponible.\n\n");
      exit(1);
    }

  strcpy(nuevo->palabra, palabra);
  
  if((ptBase->iniC == NULL)&&(ptBase->finC == NULL)) {
      ptBase->iniC = nuevo;
      ptBase->finC = nuevo;
      nuevo->next = nuevo;
    } else{
      ptBase->finC->next = nuevo;
      ptBase->finC = nuevo;
      nuevo->next = ptBase->iniC;
    }

  
}

void imprimirLSC(ref auxBase) {
  tipoNodo *aux;
    
  printf("\nImpresion de cola circular:\n");

  if((auxBase.iniC == NULL)&&(auxBase.finC == NULL)) {
      printf("La lista está vacía.\n\n");
    } else {
      aux = auxBase.iniC;
      do {
	  printf("%s, ", aux->palabra);
	  aux = aux->next;
	} while(aux != auxBase.iniC);

      printf("\n\n");
    }
  
  
}