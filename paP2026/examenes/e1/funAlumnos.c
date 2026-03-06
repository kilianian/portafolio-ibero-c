#include "defAlumno.h"



/**
* @function enqueue
* @brief Función que inserta un nodo en la lista FIFO.
* @details Crea un nuevo nodo con estructura dada y lo inserta al final de la cola, respetando
el orden de llegada.
* @author Kilian Ian Pérez García
* @date 20/feb/2026
* @param first, es un apuntador de tipoAlumno; representa el inicio de la cola.
* @param last, es un apuntador de tipoAlumno; representa el final de la cola
* @param datos es una estructura de tipoAlumno que almacenara los datos
*/



void enQueue(tipoAlumno **first, tipoAlumno **last, tipoAlumno datos){
  tipoAlumno *nuevo;

  nuevo =(tipoAlumno *)malloc(sizeof(tipoAlumno));
  if(nuevo == NULL){
    printf("\nNo hay memoria disponible.\n");
    exit(1);
  }

  *nuevo = datos;
  nuevo->next =NULL;

  if(*first == NULL && *last == NULL){
    *first = nuevo;
    *last = nuevo;
  }
  else{
    (*last)-> next = nuevo;
    *last = nuevo;
  }
  

  
}

/**
* @function crearFIFO
* @brief Función que crea la listaa FIFO
* @details Crea un nuevo nodo con estructura dada y lo inserta al final de la cola, respetando
el orden de llegada.
* @author Kilian Ian Pérez García
* @date 20/feb/2026
* @param datos es una estructura de tipo datos que almacenara los datos
* @param alumnos es un array donde viene almacenado el nombre del primer txt
* @param promedios es una array donde viene almaecnado el nombre del segundo txt
*/

extern tipoAlumno *crearFIFO(tipoAlumno *Datos, char alumnos[],char promedios[]){
  FILE *fp1;
  FILE *fp2;
  tipoAlumno datos;
  tipoAlumno *primero = NULL;
  tipoAlumno *ultimo = NULL;
  tipoAlumno *aux;
  int cuenta;
  float prom;
  fp1 = fopen(alumnos, "r");
  fp2 =fopen(promedios, "r");
  if(fp1 == NULL || fp2 == NULL){
    printf("\nERROR. No se puede leer el archivo.\n\n");
    exit(1);
  }
  
  
  while (fscanf(fp1, "%d\t%[^\t]\t%[^\t]\t", &datos.numCta,datos.nombre,datos.carrera) == 3) {
        
        datos.next = NULL; 
        enQueue(&primero, &ultimo, datos);
    
  while(fscanf(fp2, "%d\t%f\t",&cuenta,prom )==2){
    aux=primero;
    while(aux != NULL){
       if(aux->numCta == cuenta) {
                aux->promedio = prom; 
                break; 
            }
            aux = aux->next; 
    }
  }
  
    fclose(fp1);
    fclose(fp2);
    return primero;
}


extern void generarBin(tipoAlumno *first, char archivoBin[]){
  FILE *fp;


  fp = fopen(archivoBin, "w+b");
  if(fp == NULL){
    printf("\nERROR. No se puede escribir en el archivo.\n\n");
    exit(1);
  }

  while(first !=NULL){
    fwrite(first, sizeof(tipoAlumno), 1,fp);
    first = first ->next;
  }

  fclose(fp);
  printf("\nSe genero correctamente el archivo.\n");
  
}


extern void imprimirBin(char archivo[]) {
    FILE *fp;
    tipoAlumno alumno;
    

    fp = fopen(archivo, "r+b");
    if (fp == NULL)
    {
        printf("\nERROR. No se puede abrir el archivo.\n\n");
        exit(1);
    }

    while(fread(&alumno, sizeof(tipoAlumno), 1, fp) == 1)
    {
        printf("Numero de cuenta: %d\n", alumno.numCta);
        printf("Nombre: %s\n", alumno.nombre);
        printf("Carrera %s\n", alumno.carrera);
        printf("Promedio: %.2f\n\n", alumno.promedio);
     
    }

    fclose(fp);

    
}


