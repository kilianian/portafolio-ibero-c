#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct nodoFIFO {
  char palabra[50];
  int longitud;
  struct nodoFIFO *next;
};

struct nodoLIFO{
  char palabra[50];
  struct nodoLIFO *next;
};

typedef struct nodoFIFO tipoNFIFO;


typedef struct nodoLIFO tipoNLIFO;