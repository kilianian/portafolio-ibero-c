#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#define TAM 4



struct clientesDeLaCafeteria{
  int cliente;
  char nombre[80];
  char delegacion[4];
  float consumo;
};

typedef struct clientesDeLaCafeteria clientes;
