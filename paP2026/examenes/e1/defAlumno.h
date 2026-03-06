#include<stdio.h>
#include<stdlib.h>
#include<string.h>



struct alumnos{
  int numCta;
  char nombre[60];
  char carrera[50];
  float promedio;
  struct alumnos *next;
};

  typedef struct alumnos tipoAlumno;
