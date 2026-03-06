/**
 * @file listaAlumnos.c
 * @brief Este ejemplo es para comprender y aplicar el uso de los strucst. Son conocidos como "definicion de tipos creados por el usuario programador".
 * @details Haga un programa que gestione una lista de alumnos
 *          a)Haga las definicios y declaraciones en un Header file que permita gestiona una lista de N aslumnmos que sus datos de catalogacion son:
 *            -Cuenta
 *	      -NOmbre
 *            - Promedio
 *            - Fecha de nacimiento
 *            - Carrera
 *          b) Hasga una funcion que permita capturar los N alumnos en el arreglo.
 *          c) Haga una funcion que imprima los N alumnos del arreglo.
 *          d) Un usuario desea actualizar el promedio de un alumno de la lista.
 *             El usuario ingresa el numero de la lista (en la impresion) y la nueva nota.
 *             Utilice un apuntador para hacer el cambio de nota
 *           e) Haga una funcion que reciba como argumento la referencia de un alumno y haga la impresion de todos lo0s datos del alumno utilizando un apuntador del tipo alumno.
 *           f) Haga una funcion que recibe una referencia de alumno 1 y otra referencia de alumno 2 y desde apuntadores intercambie los datos.
 *           g) ANte4s de finalizar el programa, guarde los datos de los alumnos en un archivo de texto. Los datos en memoria en el arreglo.
 *          
 * @author KIlian Ian Perez Garcia
 * @date 11/4/2025
 */





#include"defLista.h"

void pedirDatos(tiposAlumnos lista[], int tam);
void imprimirAlumnos(tiposAlumnos lista[], int tam);
void modificarCalificacion(float *ptNotaAlumno,float nuevaNota);
void intercambiarAlumnos(tiposAlumnos *ptAlumnoA, tiposAlumnos *ptAlumnoB);
void imprimirAlumnoPorReferencia(tiposAlumnos *ptAlumno);
void  ordenarPorPromedio(tiposAlumnos lista[], int tam);
void guardarDatosTexto(tiposAlumnos lista[], int tam);
void guardarRespaldo(tiposAlumnos lista[], int tam);
void guardarRespaldoBin(tiposAlumnos lista[], int tam);
void leerBin(char archivo[], int tam, tiposAlumnos lista[]);
int main(){
  
 tiposAlumnos lista[TAM];
 
int numAlumno;
 float nuevaNota=0;
 int alumnoA, alumnoB;
 int alumnoPorReferencia; 
 //pedirDatos(lista, TAM);
 char opcion;
 printf("Desea capturar s o nada");
 scanf("%c", &opcion);

 if(opcion=='s'){
   pedirDatos(lista,tam);
 }else{
   leerRespaldo();
 }
 //imprimirAlumnos(lista,TAM);
 //ordenarPorPromedio(lista, TAM);
 //imprimirAlumnos(lista,TAM);
/*
 printf("\nIngresa a que numero de alumno le deseas modificar calificacion\n");
 scanf("%d", &numAlumno);
 printf("\nIngresa la nueva nota\n");
 scanf("%f", &nuevaNota);
 modificarCalificacion( &lista[numAlumno-1].promedio, nuevaNota);
 imprimirAlumnos(lista,TAM);

 printf("\nIngrese el numero de alumno a imprimir (por referencia): ");
 scanf("%d", &alumnoPorReferencia);
 imprimirAlumnoPorReferencia(&lista[alumnoPorReferencia - 1]);
 printf("Ingrese el numero del primer alumno a intercambiar: ");
 scanf("%d", &alumnoA);
 printf("Ingrese el numero del segundo alumno a intercambiar ");
 scanf("%d", &alumnoB);
 intercambiarAlumnos(&lista[alumnoA-1], &lista[alumnoB-1]);
*/
 imprimirAlumnos(lista,TAM);
 printf("\nCon los datos se generara un reporte.txt\n");
 guardarDatosTexto(lista, TAM);
 printf("\nCon los datos se generara un respaldo.txt\n");
 guardarRespaldo(lista, TAM);
 guardarRespaldoBin(lista,TAM);
 
 return 0;
}


