#include<stdio.h>
#include<stdlib.h>
#include<string.h>


struct nodo{
  char palabra[50];
  struct nodo *next;
};

typedef struct nodo tipoNodo;


struct referencia{
  tipoNodo *inicio, *fin;

};

typedef struct referencia ref;
