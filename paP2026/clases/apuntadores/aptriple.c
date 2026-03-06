#include<stdio.h>

int main(){
int dato=25;
  int *p;
  int **pp;
  int ***ppp;

  p= &dato;
  pp= &p;
  ++**pp;
  
  ppp= &pp;
  //Escriba el comando para que con la ayuda de ppp pueda incrementar dato en uno
  ++***ppp;

  printf("\nLa variable dato contiene: %d, dato tiene la direccion de memoria %p", dato, &dato);
  printf("\nLa variable p tiene la misma direcccion de dato:%p \n", p);
  printf("\n La direccion de la variable p es %p y es igual a la que contiene pp que es: %p \n", &p, pp);
  printf("\nLa direccion de la variable pp: %p y es la misma que tiene ppp: %p \n",&pp,ppp);
  return 0;
  
}
