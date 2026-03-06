/**
 *@file calculoLineaCuadrado.c
 *@brief Este es un ejemplo de impresion de caracteres n veces el
 *       caracter
 *@details Este programa es capaz de trazar lineas y cuadrados
 *@author Kilian Ian Perez Garcia
 *@date 18/09/2025
 *
 *
 */



#include<stdio.h>
//librerias
void imprimirInstrucciones(void);
void dibujarLinea(int n,char caracter);
void dibujarCuadrado(int n,char caracter);

//main

int main(void){
  int n;
  char caracter;
  imprimirInstrucciones(void);
  scanf("%d %c", &n, &caracter);
  dibujarLinea(n,caracter);
  dibujarCuadrado(n,caracter);
  
  return 0;
}

//funcion imprimir intrucciones
void imprimirInstrucciones(void){
  printf("Introduzca el tamano n y el caracter a imprimir n veces con espacio\n");

}

//funcion para dibujar una linea lo imprime n veces

void dibujarLinea(int n, char caracter){

  int i;
  printf("\nSe dibuja una linea\n");
  for(i=1;i<=n; i++){
    printf("%c",caracter);

  }
  printf("\n");


}

//funcion dibujar un cuadrado usando for anidado impriendo el cuadrado de forma n*n

void dibujarCuadrado(int n, char caracter){

  int i,j;
  printf("\nSe dibuja un cuadrado\n");
  for(i=1;i<=n; i++){
    for(j=1; j<=n; j++){
       printf("%c",caracter);
    }
   printf("\n");

  }
 
}



