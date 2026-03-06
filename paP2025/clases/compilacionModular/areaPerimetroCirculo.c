
/**
 *@file areaPerimetroCirculo.c
 *@brief  Este es un ejemplo de programa para calcular el area y perimetro de un circulo
 *@details Este es un primer programa en lenguaje C
 *         para aprender a conocer la estructura de un programa en C.
 *@author Kilian Ian Perez Garcia
 *@date 04/sep/2025
 */

//Esta es la parte de un programa en C para la
//definicion y declaracion de bibliotecas del sistema
//directivas de preprocesador y declaracion de prototipos
//de las funciones

//Bibliotecas del sistema que requiero
#include<stdio.h>
#define PI 3.14159


//delcaracion de los prototipos de las funciones
float calcularArea(float radio);
float calcularPerimetro(float radio);
void mostrarInstrucciones(void);

int main (){
  float area,perimetro,radio;
  char opcion,recalculo;
 
  
  do{

    mostrarInstrucciones();
    scanf("%f %c", &radio,&opcion);
    if(opcion == 'a'){

      area = calcularArea(radio);
      printf("\nEl area del circulo es:%.2f cm^2", area);






    } else if(opcion =='p'){

      perimetro = calcularPerimetro(radio);
      printf("\nEL perimetro del circulo es:%.2f cm",perimetro);


    }
    printf("\nDeseas realizar otro calculo? ['s' | 'n']:");
    scanf(" %c", &recalculo);
    
	   } while (recalculo == 's' );

      return 0;
  }

//funcion
void mostrarInstrucciones(void){
  printf("Este es un programa para calcular el area o perimetro del circulo ingrese el radio y despues [a | p]:");

}


