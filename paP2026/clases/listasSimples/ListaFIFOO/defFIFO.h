#include<stdio.h>
#include<stdlib.h>
#include<string.h>



struct cliente {
  char nombre[50];
  float dinero;
  char orden[30];
  struct cliente *next;
};

typedef struct cliente tipoCliente;
