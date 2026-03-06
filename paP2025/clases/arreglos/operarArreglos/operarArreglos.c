/**
 * @file operarArreglos.c
 * @brief Este ejemplo es para comprender y aplicar operaciones entre arreglos de reales
 * @details Este es un programa que permite realizar operaciones aritmeticas de dos arreglos
 *          y entregar los resultados en un 3er arreglo.
 *         defina las variables apropiadas que requiere el programa.
 * @author Kilian Ian Perez Garcia
 * @date 7/oct/2025
 */
#include<stdio.h>
#include<stdlib.h>


void imprimirInstrucciones(void);
void recibirArreglo(float arre[],int tam );
void calcularOperacion(float arre1[],float arre2[],float arre3[], char operador, int tam);

void imprimirLista(float arre3[], int tam);



int main(void){
  char operador;
  int tam;
  printf("Ingrese el tamaño de los arreglos: ");
  scanf("%d", &tam);
  float *arre1 = (float*) malloc(tam * sizeof(float));
  float *arre2 = (float*) malloc(tam * sizeof(float));
  float *arre3 = (float*) malloc(tam * sizeof(float));
  imprimirInstrucciones();
  printf("\nArreglo 1:\n");
  recibirArreglo(arre1, tam);
  printf("\nArreglo 2:\n");
  recibirArreglo(arre2, tam);

  printf("\nDame la opcion['s' suma | 'r' resta|'m' multiplicacion| 'd' division]: ");
  scanf(" %c", &operador);
  calcularOperacion(arre1, arre2, arre3, operador,tam);
 
  imprimirLista(arre3, tam);

  free(arre1);
  free(arre2);
  free(arre3);
  
  return 0;
}


void imprimirInstrucciones(void){
  printf("\nEste programa permite capturar los datos reales en dos arreglos:\n");
  printf("con los datos capturados, el usuario puede escoger suma |Resta|multiplicacion|division|\n");
  printf("EL programa realizara la operacion elegida y guardara los resultados en un tercer arreglo\n");
  printf("\nIngrese los datos de los arreglos:\n");

}






void imprimirLista(float arre3[], int tam){
  int i;
  printf("Impresion de los promedios de la lista");
  for(i=0; i<tam; i++){
    printf("\nEl real en poscion[%d]:%f\n",i, arre3[i]);
  }

  return;
} 
