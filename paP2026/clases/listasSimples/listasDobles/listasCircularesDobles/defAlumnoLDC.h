/**
 * @file defAlumno.h
 *
 */
#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct nodo{
  char materia[50];
  float calificacion;
  struct nodo *next;
};

typedef struct nodo nodoMateria;


struct alumno{
  int numeroCTA;
  char nombre[50];
  float promedio;
  struct alumno *izq, *der;
  nodoMateria *iniMaterias;

};



typedef struct alumno nodoAlumno;

struct datos{
  int numeroCTA;
  char nombre[50];
  float promedio;
};

typedef struct datos datosAlumnos;
