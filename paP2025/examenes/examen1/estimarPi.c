/**
 *@file estimarPi.c
 *@brief Este programa esta diseñado para poder estimar pi
 *@details Se estima pi mediante la formula de Leibinz la cual es una sucesion
 *         de operaciones que van aproximandose al numero Pi
 *@author Kilian Ian Perez Garcia
 *@date 26/09/2025
 */

//Libreria
#include<stdio.h>

//Declaracion de funciones
void imprimirInstrucciones(void);
float calcularPi(int numero);


int main(void){
  int numero ;
  char opcion;
  float resultado;
  do{

    imprimirInstrucciones();
    scanf("%d", &numero);
    if(numero>0){
      
      resultado=calcularPi(numero);
      resultado=resultado*(-1.);
      printf("\nEL resultado de la aproximacion fue: %f", resultado);
    }else{
      printf("Hubo un error");
      break;
    }

    printf("\nDesea re-calcular una nueva estimacion ingresese la opcion n si no quiere continuar\n");
    printf("o s si quiere continuar ");
    scanf(" %c", &opcion);
    


  }while(opcion == 's');





  return 0;
}

void imprimirInstrucciones(void){
  printf("\nIngrese hasta donde se quiere aproximar: ");

}
