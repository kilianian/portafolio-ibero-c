#include "alumnos.h"

alumnos *crearListaAlumnos(int size){
  
  alumnos *apAlumno;
 
  
  apAlumno =(alumnos*)malloc(size*sizeof(alumnos));
  if(apAlumno ==NULL)
    {
      printf("Error");
      exit(1);
    }
  return apAlumno;
}
void capturarAlumnos(int size, alumnos *lisAlumnos){
  int i;
  for(i=0; i<size; i++){
    printf("Ingrese el nombre del alumno:");
    scanf(" %[^\n]", lisAlumnos[i].nombre);
    printf("Ingrese el numero de cuenta:");
    scanf("%d", &lisAlumnos[i].cuenta);
    printf("Ingrese la fecha de nacimiento:");
    scanf("%d/%d/%d", &lisAlumnos[i].nacimiento.dia,&lisAlumnos[i].nacimiento.mes,&lisAlumnos[i].nacimiento.anio);
    printf("Ingrese el promedio:");
    scanf("%f", &lisAlumnos[i].promedio);
  }
}

void imprimirLista(int size, alumnos *lisAlumnos){
  int i;
  for(i=0; i<size; i++){
    printf("\n\nDatos del alumno %d:\n", i+1);
    printf("\nNombre: ");
    printf("%s", lisAlumnos[i].nombre);
    printf("\nEl numero de cuenta es: ");
    printf("%d",lisAlumnos[i].cuenta);
    printf("\nLa fecha de nacimiento es: ");
    printf("%d/%d/%d", lisAlumnos[i].nacimiento.dia,lisAlumnos[i].nacimiento.mes,lisAlumnos[i].nacimiento.anio);
    printf("\nEl promedio fue: ");
    printf("%f\n", lisAlumnos[i].promedio);
  }

}


void generarReporte(char nomArch[],int size, alumnos *lisAlumnos){

  FILE *fp;
  int i;

  fp=fopen(nomArch, "w");
  
  if(fp == NULL){
    printf("Error, No se puede escribir en el archivo");
    exit(1);
  }

  for(i=0;i<size; i++){
    if(lisAlumnos[i].promedio>8.5 && (lisAlumnos[i].nacimiento.mes >=5 && lisAlumnos[i].nacimiento.mes <= 9)){
      fprintf(fp," Nombre: %s Cuenta: %d Promedio: %f\n", lisAlumnos[i].nombre, lisAlumnos[i].cuenta, lisAlumnos[i].promedio);
    }
    }
  
  fclose(fp);
}
void generarBin(int size, alumnos *lisAlumnos){

  FILE *fp;
  int i;
  fp=fopen("lista.bku","w+b");
  
   if(fp == NULL){
    printf("Error, No se puede escribir en el archivo");
    exit(1);
  }
   
  for(i=0;i<size;i++){
    fwrite(&lisAlumnos[i], sizeof(alumnos), 1, fp); 

  }
  
  fclose(fp);

}
void verificarRespaldo(void){
  FILE *fp;
   fp=fopen("lista.bku","r+b");
   alumnos dato;
   int numAlumnos;
   int i;
   if(fp == NULL){
    printf("Error, No disponible el archivooooo");
    exit(1);
  }

   fseek(fp, 0,SEEK_END);
   numAlumnos = ftell(fp)/sizeof(alumnos);
   fseek(fp, 0, SEEK_SET);
   
   for(i=0; i<numAlumnos; i++){
   fread(&dato,sizeof(alumnos), 1, fp);
  
   printf("\n%s|%d|%d|%d|%d|%f", dato.nombre, dato.cuenta, dato.nacimiento.dia,dato.nacimiento.mes,dato.nacimiento.anio,dato.promedio);
   }
   fclose(fp);
}



