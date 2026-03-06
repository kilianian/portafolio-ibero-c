//lifo.h
#include<stdio.h>
#include<stdlib.h>
#include<string.h>
struct nodo{
  char palabra[50];
  struct nodo *next;
};

typedef struct nodo tipoNodo;


//aqui finaliza
//fifo.h
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct nodo {
  char palabra[50];
  struct nodo *next;
};

typedef struct nodo tipoNodo;
//aqui finaliza

//otro fifo.h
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
//aqui finaliza
//lista circular.h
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
//listamixta
#include<stdio.h>
#include<stdlib.h>
#include<string.h>


struct nodo{
  char palabra[50];
  struct nodo *next;
};

typedef struct nodo tipoNodo;


struct referencia{
  tipoNodo *iniF, *finF, *iniC, *finC;

};

typedef struct referencia ref;
//fin
