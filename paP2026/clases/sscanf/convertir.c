/**
 *@file convertir.c
 *@brief Este es un ejemplo para comprender y aplicar las funciones sscanf y sprintf
 *       Ejemplo sscanf:
 *       1) Un usuario ingresa una cadena con el siguiente
 *          Formato: "2.2 por 2"
 *          "3.89 nas 5.6"
 *          El programa debe descomponer la cadena en variables apropiadas y calcular y entregar el resultado de la operacion
 */
#include<stdio.h>
#include<string.h>

float calcularOperacion(float numero1, float numero2, char operador);
int main(int argc, char *argv[]){
  float numero1, float numero2;
  char operador;
  if(argc==4){
    sscanf(argv[1], "%f", &numero1);
    sscanf(argv[3], "%f", &numero2);

    if(strcmp(argv[2],"por")==0){
      operador = 'x';
    }else if(strcmp(argv[2],"mas")==0){
      operador = '+';
    }else{
      printf("No se encontro que quieres hacer.");
    } 
    printf("\nEl resultado de tu operacion es: %f\n", calcularOperacion(numero1,numero2,operador));  
  }else{
    printf("ERROR TE FALTAN ARGUMENTOS");
  }

  

  return 0;
}

float calcularOperacion(float numero1, float numero2, char operador){
  float resultado;
  
  
  return resultado;
}
