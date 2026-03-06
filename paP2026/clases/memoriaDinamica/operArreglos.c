/**
 *@file operArreglos.c
 *@brief Este es un ejemplo para aplicar los conceptos de asignacion dinamica de memoria (ADM).
 *@brief Haga un programa que utilice ADM para crear dos arreglos de reales del tamaño que indique un usuario.
 *       Haga las siguientes funcionalidades:
 *       A)Utilice la linea de comandos para ingresar el tamaño.
 *       B) Cree los arreglos.
 *       C) Haga una funcion para capturar los datos de los arreglos. Pruebe las distintas asignaciones de datos que se pueden hacer en un arreglo.
 *       D) Haga una funcion que reciba los dos arreglos y el tamaño y cree un arreglo que se le asigne la suma de los arreglos de esta forma arreglo1[i] +arreglo2[i].
 *@author Kilian Ian Perez Garcia
 *@date 23/01/2026
 */



#include"def.h"
float *crearArregloADM(int size);
void capturarArreglo(int size, float *arr);
void imprimirArreglo(int size, float *arr);
int main(int argc, char *argv[]){

  int n;
  float *arreglo1, *arreglo2;

  if(argc=2){
    sscanf(argv[1], "%d", &n);
    arreglo1 = crearArregloADM(n);
    arreglo2 = crearArregloADM(n);
    printf("Caprtura del arreglo 1:");
    capturarArreglo(n,arreglo1);
    imprimirArreglo(n,arreglo1);
    printf("Captura del arreglo 2: ");
    capturarArreglo(n,arreglo2);
    imprimirArreglo(n,arreglo2);
    
  }else{
    
    printf("Ingresa el tamano al compilar");
  }
  


  free(arreglo1);
  free(arreglo2);
  return 0;
}
