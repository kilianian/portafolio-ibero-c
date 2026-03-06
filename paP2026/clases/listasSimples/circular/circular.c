/**
 * @file circular.c
 * @brief Este programa es un ejemplo para comprender y aplicar listas simples circulares.
 * @details Haga un programa que reciba una lista de palabras y cree una LSC con el orden de insercion de las palabras contenidas en frase.txt
 *          A) Defina las variables apropiadas y haga una lista vacia
 * @author KIlian Ian Perez Garcia
 * @date 13/01/2026
 */


#include "defCircular.h"
void enQueueLSC(ref *ptBase,char palabra[]);
void imprimirLSC(ref auxBase);
void deQueueLSC(ref *ptBase);
void limpiarLSC(ref *ptBase);
void eliminarPalabra(ref *ptBase, char palabra[]);
int main(int argc, char *argv[]){
  FILE *fp;
  ref base;
  char palabra[50];
  base.inicio = NULL;
  base.fin = NULL;

  fp = fopen(argv[1], "r");
  while(fscanf(fp, "%s", palabra)==1){
    enQueueLSC(&base,palabra);
  }
 
  fclose(fp);
  imprimirLSC(base);
  printf("\n\n");
  deQueueLSC(&base);
  printf("Ingrese la palabra a eliminar");
  scanf("%s", palabra);
  eliminarPalabra(&base, palabra);
  imprimirLSC(base);
  limpiarLSC(&base);
  return 0;
}
