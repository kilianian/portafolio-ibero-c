/**
 *@file funArreglos.c
 *
 */

#include "def.h"


extern float *crearArregloADM(int size)
{
  float *ap;
  ap=(float*)malloc(size* sizeof(float));
    
    if(ap==NULL){
      printf("Error: Memoria insuficiente.\n");
      exit(1);
  }

    
    return ap;
}

void capturarArreglo(int size, float *arr){
  int i;
  
  for(i=0; i<size; i++){
    printf("Ingresa el dato numero [%d]: ", i+1);
    scanf("%f", &arr[i]); //scanf("%f", *(arr+i));
  }

}

void imprimirArreglo(int size, float *arr){
  int i;
  
  for(i=0; i<size; i++){
    printf("\nEl arreglo en la posicion [%d] es: %f\n",i, arr[i]); //scanf("%f", *(arr+i));
  }

}
