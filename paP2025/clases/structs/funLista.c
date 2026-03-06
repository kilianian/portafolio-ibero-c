#include"defLista.h"
//se usa su alias cuando le mandas los datos, tmb se puede hacer una lista de estructuras de datos
extern void pedirDatos(tiposAlumnos lista[],int tam){
  int i;
  for(i=0; i<tam; i++){

    printf("\nIngresa el numero de cuenta:\n");
    //para acceder a los datos de la lista de estructuras es con .
    scanf(" %d", &lista[i].numCuenta);
    printf("\n Ingresa tu nombre\n");
    scanf(" %[^\n]", lista[i].nombre);
    printf("\nIngresa el promedio:\n");
    scanf(" %f", &lista[i].promedio);
    printf("\nIngresa su fecha de nacimiento :\n");
    scanf("%d/%d/%d", &lista[i].tipoFecha.dia, &lista[i].tipoFecha.mes, &lista[i].tipoFecha.anio);
    printf("\nIngresa tu carrera:\n");
    scanf(" %[^\n]", lista[i].carrera);
  }

}



extern void imprimirAlumnos(tiposAlumnos lista[], int tam){
  int i;
  for(i=0; i<tam; i++){
    /*
   printf("\nEl numero de cuenta del alumno[%d]\n", i);
   //para imprimir es igual
   printf("%d", lista[i].numCuenta);
   printf("\n El nombre de [%d]\n", i);
   printf("%s", lista[i].nombre);
   printf("\nEl promedio de [%d]\n", i);
   printf("%f", lista[i].promedio);
   printf("\nLa fecha de nacimiento de [%d]\n", i);
   printf("%d/%d/%d", lista[i].tipoFecha.dia, lista[i].tipoFecha.mes, lista[i].tipoFecha.anio);
   printf("\nLa carrera de [%d]\n", i);
   printf("%s", lista[i].carrera);
   */
    printf("%d\tCuenta: %d\tNombre: %s\tPromedio: %f\tFecha:%d/%d/%d\t Carrera: %s\n", i+1, lista[i].numCuenta,lista[i].nombre, lista[i].promedio, lista[i].tipoFecha.dia, lista[i].tipoFecha.mes, lista[i].tipoFecha.anio,lista[i].carrera);
  }


}

extern void modificarCalificacion(float *ptNotaAlumno,float nuevaNota){

    *ptNotaAlumno= nuevaNota;

}

extern void intercambiarAlumnos(tiposAlumnos *ptAlumnoA, tiposAlumnos *ptAlumnoB){
  tiposAlumnos temporal;

  temporal = *ptAlumnoA;
  *ptAlumnoA = *ptAlumnoB;
  *ptAlumnoB = temporal;
  

}

extern void imprimirAlumnoPorReferencia(tiposAlumnos *ptAlumno)
{
    printf("\n--- DATOS DEL ALUMNO ---\n");
    printf("Numero de Cuenta: %d\n", ptAlumno->numCuenta);
    printf("Nombre: %s\n", ptAlumno->nombre);
    printf("Promedio: %.2f\n", ptAlumno->promedio);
    printf("Fecha de Nacimiento: %d/%d/%d\n", ptAlumno->tipoFecha.dia, ptAlumno->tipoFecha.mes, ptAlumno->tipoFecha.anio);
    printf("Carrera: %s\n", ptAlumno->carrera);
}

extern void ordenarPorPromedio(tiposAlumnos lista[], int tam){
 int i,j;
 

for(i=0; i<tam; i++){
j=i+1;
if(lista[j].promedio<lista[i].promedio ){

intercambiarAlumnos(&lista[i], &lista[j]);

}


}



}

