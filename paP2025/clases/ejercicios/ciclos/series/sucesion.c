/**
 * @file sucesion.c
 * @brief Este es un documento que imprime la serie= 1/y^⁰+ 2/y^¹ + . . . (n+1)/y^n
 * @details Este documento muestra una sucesion que el usuario introduce hasta donde quiere que llegue con "N" y "y" la constante
 * @author Kilian Ian Perez Garcia 
 * @date 12/09/2025
 */


#include <stdio.h>

// funciones
void imprimirInstrucciones(void);
float calcularserie(float y,int n);


int main (void){
  int n;
  float resultado;
  float y;
  imprimirInstrucciones();
  scanf("%d %f", &n, &y);  
  
  resultado=calcularerie(y,n);
  printf("La suma de la serie es:%f\n", resultado); 



  return 0;
}


void imprimirInstrucciones(void){
  printf("Ingresa el valor de N hasta donde llega la sucesion y el valor de y de la serie ");
}
