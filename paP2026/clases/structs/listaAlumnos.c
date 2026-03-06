 /**
 *@file ListaAlumnos.c
 *@brief ESte programa permite manejar una lista de alumnos utilizando varios conceptos revisados en clase:
 *       -Linea de comandos
 *       -Asignacion dinamica de memoria
 *       -Arreglos
 *       -structs
 *@details Haga las siguientes funciones, definiciones de tipos y otras sentencias para manejar una lista de alumnos:
 *         A) Defina los atributos (los datos minimos que caracterizan un objeto para resolver problemas de programacion) del tipo alumno.
 *         B) Utilice la linea de comandos para que el usuario ingrese el tamaño de la lista. con ese dato entero, cree un arreglo de alumnos de ese tamaño.
 *         c) Haga un reporte en un archivo de texto con los datos de los alumnos que tengan promedio >8.5 y hayan nacido entre mayo y septiembre.
 *            EL nombre del archivo se debe ingresar en la linea de comandos.
 *         d)Haga un archivo que de backup de los alumnos capturados. Este archivo le va a permitir con la ayuda de la linea de comandos volver a recuperar los datos. Haga la programacion
 *@author KIlian Ian Perez Garcia
 *@date  27/01/2026
 */

#include"alumnos.h"

alumnos *crearListaAlumnos(int size);
void capturarAlumnos(int size, alumnos *lisAlumnos);
void imprimirLista(int size, alumnos *lisAlumnos);
void generarReporte(char nomArch[],int size, alumnos *lisAlumnos);
void generarBin(int size, alumnos *lisAlumnos);
void verificarRespaldo(void);
int main(int argc, char *argv[]){
  alumnos *lisAlumnos;
  int size;
  
  
  if(argc>1){
  sscanf(argv[1],"%d",&size );
  lisAlumnos = crearListaAlumnos(size);
   //Una funcion que me permita capturar los n alumnos
  capturarAlumnos(size,lisAlumnos);
  generarReporte(argv[2],size,lisAlumnos);
  generarBin(size,lisAlumnos);
  verificarRespaldo();
  imprimirLista(size,lisAlumnos);
  
  }else{
    printf("error");
    exit(1);
  }
 
  //Liberar memoria
  free(lisAlumnos);
  return 0;
}

