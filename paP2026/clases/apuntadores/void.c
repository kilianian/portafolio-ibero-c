/**
 *@file void.c
 *@brief Este es un ejemplo para entender y aplica el concepto de un apuntador de tipo void.
 *@details Es necesario si deseo realizar una operacion en/con el contenido de esa direccion con la ayuda del void pointer *ap, utilizar la sentencia typecast 
 *@author Perez Garcia KIlian Ian
 *@date 22/01/2026
 */

#include<stdio.h>

int main(){
  int entero = 3;
  char letra= 'a';
  void *ap;

  //Un apuntador puede tomar la direccion de cualquier tipo de variable

  ap= &entero;
  printf("\nEL contenido entero de ap es:%d\n", *((int*)ap));
  ap=&letra;
  printf("\nEL contenido entero de ap es:%c\n", *((char*)ap));

  

  
  return 0;
}


