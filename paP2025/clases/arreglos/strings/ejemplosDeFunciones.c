/**
 * @file ejemploDeFunciones.c
 * @brief este es un programa que explica el uso de funciones de chars y cadenas
 * @details 1) Uso de las funciones getchar() y putchar() son para chars
 *          las funciones gets() y puts() se utilizan con cadenas
 *           gets(variable) lee el teclado una cadena y la asigna a la variable
 *          la funcion strcmp() compara dos cadenas y devuelve un valor igual, menor o mayor a cero
 *          segun sea la comparacion de orden alfabetico ASCII
 */



#include <stdio.h>
#include<string.h>


int main(void){
  char letra='@';
  char letraotra;
  char frase[80];
  char cadena1[50], cadena2[50];
  char cadena11[50], cadena22[50];
  printf("\nLa funcion putchar() nos imprime un char en pantalla\n");
  putchar(letra);
  printf("\n\n");
  printf("\nletra\n");
  letraotra = getchar();
  putchar(letraotra);
  printf("\nescribe: ");
  printf("\nDame la cadena1:");
  scanf(" %[^\n]", cadena1);
  printf("\nDame la cadena2:");
  scanf(" %[^\n]", cadena2);
  if(strcmp(cadena1, cadena2)==0){
    printf("Las cadenas son iguales");
  }else if(strcmp(cadena1,cadena2) > 0){
    printf("strcmp (cadena1,cadena2) > 0)");
  }else{
    printf("\ncadena1<cadena2\n");
  }
  
  strcpy(cadena1,cadena2);
  printf("%s", cadena1);
  
  

  /*
  gets(frase);
  puts(frase);
  */
  return 0;
}
