#include<stdio.h>

void swap(int dato1, int dato2);
void swap2(int *dato1, int *dato2);
int main(){

  int a=18;
  int b=22;

  swap(a,b);
  printf("\na= %d b= %d", a, b);
  
  swap2(&a,&b);
  printf("\na= %d b= %d\n", a, b);
  return 0;
}

void swap(int dato1, int dato2){
  int datoAux;

  datoAux=dato1;
  dato1=dato2;
  dato2=datoAux;
  //printf("\na= %d b= %d", dato1, dato2);
}
void swap2(int *dato1, int *dato2){
  int datoAux;

  datoAux=*dato1;
  *dato1=*dato2;
  *dato2=datoAux;
}
