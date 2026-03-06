

/**
 *@file calculoDePotencia.c
 *@brief Este es un ejemplo para calcular potencia de un numero
 *@details Este programa es capaz de calcular la potencia
 *@author Kilian Ian Perez Garcia
 *@date 09/09/2025
 *
 *
 */


//bibliotecas
#include<stdio.h>


float calculoDePotencia(float baseY,int exponenteN);
void imprimirInstrucciones();

int main(){
  //Declaracion de variables de main
  float baseY, resultado;
  int exponenteN;

  imprimirInstrucciones();
  scanf("%f %d",&baseY, &exponenteN);
  resultado= calculoDePotencia(baseY,exponenteN);
  printf("\nEl resultado de la potencia es: %f\n", resultado);




  return 0;
}

/**
 *@brief Esta funcion imprime las instrucciones del programa
 *@author Kilian Ian Perez Garcia
 *@date 11/sep/2025
 *@param void
 *@return void
 */


  void imprimirInstrucciones(){
    printf("\nEste programa calcula la potencia de y^n, ingrese los valores");
    printf("de y espacio n: ");
    
 }

