/**
 * @file apuntadoresArreglos.c 
 * @brief Este es un ejemplo para realizar operaciones con variables simples,apuntadores y arreglos
 * @details Haga un programa que permita lo siguiente:
 *          A) Declares variables simples, apuntadores y un arreglo del mismo tipo
 *          B) Realice las asignaciones y con el comando de impresion compureba las direcciones de memoria
 * @author Perez Garcia Kilian Ian
 * @date 14/oct/2025
 */


#include<stdio.h>



int main(void){
  

  int arreglo[4];
  int datoA, datoB;
  int *puntA, *puntB;

  datoA= 4;
  datoB= 10;
  puntA = &datoB;
  puntB= &arreglo[3];
  *puntB=*puntA * datoB;


  printf("\nLa direccion de memoria del indice cero del arreglo  es: %p\n", &arreglo[0]);
  printf("\ny otro manera alternativa para demostrar la misma direccion es: %p\n", (arreglo+0));
  printf("\notra es: %p\n", arreglo);
  printf("\nLa direccion datoB es: %p y en este momento es la misma que puntA: %p\n", &datoB, puntA);
  printf("\nEl resultado en arreglo[3] es : %d y es tambien contenido de puntB: %d", arreglo[3],*puntB);
  
  return 0;
}


