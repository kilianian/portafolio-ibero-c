#include<stdio.h>
#include<string.h>
#define TAM 4
/**Asi se ocupa typedef para crear un alias y todo sea mas facil de manejar
typedef int entero;

entero numero=8;
*/


//esto es el ejemplo de una estructura
struct fecha{
  int dia;
  int mes;
  int anio;

};

//asi se usa para crear un alias y manejar mas facil una estructura
typedef struct fecha fechaCompleta;
//Pueden existir una estructura dentro de otra estructura
struct alumnos  {
  int numCuenta;
  char nombre[80];
  float promedio;
  fechaCompleta tipoFecha;
  char carrera[80];
};


typedef struct alumnos tiposAlumnos;
#include<string.h>
#define TAM 4
/**Asi se ocupa typedef para crear un alias y todo sea mas facil de manejar
typedef int entero;

entero numero=8;
*/


//esto es el ejemplo de una estructura
struct fecha{
  int dia;
  int mes;
  int anio;

};

//asi se usa para crear un alias y manejar mas facil una estructura
typedef struct fecha fechaCompleta;
//Pueden existir una estructura dentro de otra estructura
struct alumnos  {
  int numCuenta;
  char nombre[80];
  float promedio;
  fechaCompleta tipoFecha;
  char carrera[80];
};


typedef struct alumnos tiposAlumnos;




