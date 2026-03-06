#include<stdio.h>
#include<string.h>
#include<stdlib.h>

struct fechaNacimiento{
  int dia;
  int mes;
  int anio;
};
typedef struct fechaNacimiento fecha;

struct tipoAlumno{
  char nombre[50];
  int cuenta;
  fecha nacimiento;
  float promedio;
};


typedef struct tipoAlumno alumnos; 
