/**
 *@file lifoPalabras.c
 *@brief Este es un ejemplo para comprender y aplicar conceptos de listas LIFO.
 *@details Se tiene un archivo de texto con una frase (frase.txt); haga un algoritmo que de manera eficiente invierta la frase en pantalla y guarde en un archivo la frase invertida (invertida.txt)
 *         Utilice la linea de comandos para dar el nombre del archivo de entrada que es la frase.
 *         A)Lea el archivo en modo texto palabra por palabra y utilice la creacion de una lista simple dinamica de tipo LIFO.
 *         B)
 *
 */



#include"defLIFO.h"

tipoNodo *push(tipoNodo *pt, char pal[]);
void recorrerLista(tipoNodo *aux);
tipoNodo *liberarMemoria(tipoNodo *aux);
void imprimirNodos(tipoNodo *inicio);
tipoNodo *pop(tipoNodo *aux);
void dibujarNodos(tipoNodo *aux);

int main(int argc, char *argv[]){
  FILE *fp;
  FILE *fpSalida; 
  char pal[50];
  tipoNodo *inicio;

   
  inicio = NULL;

    
  if (argc != 2) {
        printf("Error: Debes indicar el nombre del archivo.\n");
        exit(1);
    }


    fp = fopen(argv[1], "r");
    if (fp == NULL) {
        printf("No se pudo abrir el archivo de entrada.\n");
        exit(1);
    }

    printf("\nLeyendo archivo...\n");
    while (fscanf(fp, "%s", pal) == 1) {
        inicio = push(inicio, pal);
    }
    fclose(fp); 

 
    printf("\nEstado inicial de la pila (Frase al revés en memoria):");
    recorrerLista(inicio);
    dibujarNodos(inicio);
    imprimirNodos(inicio);

   
    fpSalida = fopen("invertida.txt", "w");
    if (fpSalida == NULL) {
        printf("No se pudo crear el archivo invertida.txt\n");
        exit(1);
    }

    printf("\nGuardando en 'invertida.txt' y vaciando pila\n");

   
    while (inicio != NULL) {
       
        fprintf(fpSalida, "%s ", inicio->palabra);
        
       
        inicio = pop(inicio);
    }
    
    fclose(fpSalida); 
    printf("\nArchivo generado con exito.\n");

   
    inicio = liberarMemoria(inicio);
  
  
  return 0;
}
