/**
 * @file materiasLDC.c
 * @brief Este ejemplo permite comprender y manejar una LDC
 * @details Cree la siguiente estructura mixta (LDC+LSL)
 *          a) Se tiene un archivo de alumnos con los siguientes datos:
 *          )Los promedios no estan actualizados: ¿EN que momento del programa debo actualizarlos?
 *          Haga una funcion y compruebe que los ṕromedios estan correctos
 *          )ELija a los dos alumnos con los mejores promediios
 *          )La lista LDC requiere que los nodos sean insertados en orden ascendente de la cuenta del alumno.
 *          ¿Que tendria que hacer?
 */

#include "defAlumnoLDC.h"
void crearLDC(char nomArch[], nodoAlumno **first);
void imprimirLDC(nodoAlumno *aux);
void imprimirReporte(nodoAlumno *aux);
void asignarMaterias(nodoAlumno *aux, char nomArch[]);
void actualizarPromedios(nodoAlumno *aux);
void imprimirTop2PromediosValores(nodoAlumno *aux);
void imprimirTop2PromediosNodos(nodoAlumno *aux);
void eliminarAlumno(nodoAlumno **first, int cuentaEliminar);

int main(int argc, char *argv[]){
  nodoAlumno *inicio;
  inicio=NULL;
  crearLDC(argv[1], &inicio);
  imprimirLDC(inicio);
  asignarMaterias(inicio, argv[2]);
  actualizarPromedios(inicio);
  //imprimirTop2PromediosNodos(inicio);
  imprimirTop2PromediosValores(inicio);
  imprimirReporte(inicio);
  printf("\n--- ZONA DE BAJAS ---\n");
  printf("Ingresa el numero de cuenta del alumno que deseas eliminar: ");
  scanf("%d", &cuentaBorrar);
  eliminarAlumno(&inicio, cuentaBorrar);
  return 0;
}
