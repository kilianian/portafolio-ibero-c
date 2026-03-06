#include<stdio.h>
#include<string.h>
#include<stdlib.h>

#define TAM 5

struct fecha{
  int dia;
  int mes;
  int anio;
};
typedef struct fecha tipoFecha;
struct autos{
  
  char placa[7];
  char autoYModelo[30];
  tipoFecha date;
  int cp;
};
typedef struct autos automoviles;


void llenarDatos(automoviles lista[], int tam);
void cargarTxt(char archivo[], int tam, automoviles lista[]);
void ordenarDatos(automoviles lista[], int tam);
void guardarTxt(automoviles lista[], int tam);
void ordenarPorFecha(automoviles lista[], int tam);
void guardarBin(automoviles lista[], int tam);
void cargarBin(char archivo[], int tam, automoviles lista[]);
void imprimirTabla(automoviles lista[], int tam);
