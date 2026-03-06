#include "defAlumnoLDC.h"


nodoMateria *push(nodoMateria *inicio, char materia[], float calificacion){

  nodoMateria *nuevo;
  nuevo =(nodoMateria *)malloc(sizeof(nodoMateria));
  if(nuevo == NULL){
    printf("\nNo hay memoria disponible.\n");
    exit (1);
  }

  strcpy(nuevo->materia, materia);
  nuevo->calificacion = calificacion;
  if(inicio ==NULL){
    inicio = nuevo;
    nuevo->next = NULL;
  } else{
    nuevo->next = inicio;
    inicio = nuevo;
  }

  return inicio;
}
void insertarLDC(datosAlumnos dato, nodoAlumno **first){
  nodoAlumno *nuevo;
  nuevo = (nodoAlumno *)malloc(sizeof(nodoAlumno));
  if(nuevo == NULL){
    printf("NO hay memoria disponible");
    exit(1);
  }

  nuevo->numeroCTA = dato.numeroCTA;
  strcpy(nuevo->nombre, dato.nombre);
  nuevo->promedio = dato.promedio;
  nuevo->iniMaterias = NULL;

  if(*first == NULL){
    nuevo->der = nuevo->izq = nuevo;
    *first = nuevo;
  }
  else if(nuevo->numeroCTA < (*first)->numeroCTA){
    nodoAlumno *ultimo = (*first)->izq;

    nuevo->der = *first;
    nuevo->izq = ultimo;
    
    (*first)->izq = nuevo;
    ultimo->der = nuevo;
    
    *first = nuevo;
  }
  else {
    nodoAlumno *aux = *first;

    while(aux->der != *first && aux->der->numeroCTA < nuevo->numeroCTA){
      aux = aux->der;
    }

    nuevo->der = aux->der;
    nuevo->izq = aux;
    
    aux->der->izq = nuevo;
    aux->der = nuevo;
  }
}
/*
void insertarLDC(datosAlumnos dato, nodoAlumno **first){

  nodoAlumno *nuevo;
  nuevo = (nodoAlumno *)malloc(sizeof(nodoAlumno));
  if(nuevo == NULL){
    printf("NO hay memoria disponible");
    exit(1);
  }

  //compilar los datos del alumno en el nodo
  nuevo->numeroCTA = dato.numeroCTA;
  strcpy(nuevo->nombre, dato.nombre);
  nuevo->promedio = dato.promedio;
  nuevo->iniMaterias = NULL;
  if(*first == NULL){//Si la lista esta vacia
    nuevo->der=nuevo->izq =nuevo;

    *first = nuevo;
  }else{
    nuevo->izq = (*first)->izq;//nuevo izquierda apunta al final, el final es inicio izq
    nuevo->der = *first; //nuevo derecha apunta a inicio
    (*first)->izq = nuevo;
    nuevo->izq->der = nuevo;
    
  }
}
  */

extern void crearLDC(char nomArch[], nodoAlumno **first){
  FILE *fp;
  fp=fopen(nomArch, "r");
  datosAlumnos datos;
  
  if(fp==NULL){
    printf("\nArchivo no disponible\n");
    exit(1);
  }
  while(fscanf(fp, "%d\t%[^\t]%f\n", &datos.numeroCTA, datos.nombre, &datos.promedio )==3){
    insertarLDC(datos, first);
    
  }
  fclose(fp);
}

extern void imprimirLDC(nodoAlumno *aux){
  nodoAlumno *primer;
 


  if(aux == NULL)printf("Lista vacia");

  else{
    printf("impresion de la cola circular de alumnos");
    primer=aux;
      do{
      printf("Cuenta %d, nombre: %s, promedio: %f\n", aux->numeroCTA, aux->nombre, aux->promedio);
      aux=aux->der;      
    } while(aux !=primer);
      printf("\n");
  }
}

void asignarMaterias(nodoAlumno *aux, char nomArch[]){
  FILE *fp;
  nodoAlumno *inicio;
  float calificacion;
  char materia[50];
  int cuenta;
  if(aux== NULL){
    printf("\nNo se  pueden asignar materias en una lista vacia \n");
  }else{

    fp=fopen(nomArch, "r");
    if(fp==NULL){
      printf("\nArchivo no disponible \n");
      exit(1);
    }
    
    inicio=aux;
    while(fscanf(fp,"%d\t %[^\t]%f\n", &cuenta,materia, &calificacion)==3)
    do{
      if(cuenta == aux->numeroCTA){
	aux->iniMaterias = push(aux->iniMaterias, materia, calificacion);
      }
      
      aux = aux->der;
      
    }while(aux != inicio);
    fclose(fp);

  }

}


void imprimirReporte(nodoAlumno *aux){
  nodoAlumno *inicio;
  
  FILE *fp;
  nodoMateria *auxIni;
  if(aux== NULL){
      printf("\nNo se  pueden asignar materias en una lista vacia \n");
      exit(1);
    }else{
    inicio=aux;
    fp = fopen("reporte.txt","w");
    if(fp==NULL){
      printf("Archivo no disponible para escritura");
      exit(1);
    }
    
    fprintf(fp, "%s", "\nReporte de alumnos con sus calificaciones\n");
    do{
      fprintf(fp, "\nAlumno: %d, %s, %f\n", aux->numeroCTA, aux->nombre, aux->promedio);
      auxIni = aux->iniMaterias;
      while(auxIni !=NULL){
	fprintf(fp, "\n\t%s: %f", auxIni->materia, auxIni->calificacion);
	auxIni = auxIni ->next;
	
      }
      aux=aux->der;
    }while(aux != inicio);
    fclose(fp);
  }
}

void actualizarPromedios(nodoAlumno *aux){
  nodoAlumno *inicio = aux;
  nodoMateria *auxMat;
  float suma;
  int totalMaterias;
  
  if(aux== NULL){
      printf("\nNo se  pueden asignar materias en una lista vacia \n");
      exit(1);
    }

  do{
    suma=0.0;
    totalMaterias=0;
    auxMat=aux->iniMaterias;
    while(auxMat != NULL){
      suma+= auxMat->calificacion;
      totalMaterias++;
      auxMat = auxMat->next;
    }

    if (totalMaterias > 0) {
      aux->promedio = suma / totalMaterias;
    } else {
      aux->promedio = 0.0;
    }

  aux=aux->der;
  }while(aux!=inicio);
  printf("Los proomedios han sido actualizados");
}
void imprimirTop2PromediosValores(nodoAlumno *aux) {
  

  nodoAlumno *inicio = aux;
  float max1 = -1.0;
  float max2 = -1.0;
if(aux== NULL){
      printf("\nNo se  pueden valorar promedios en una lista vacia \n");
      exit(1);
    }
do{
    if (aux->promedio > max1) {
      max2 = max1;
      max1 = aux->promedio;
    } else if (aux->promedio > max2 && aux->promedio < max1) {
      max2 = aux->promedio;
    }
    aux = aux->der;
  } while (aux != inicio);

  printf("\nTOP MEJORES PROMEDIOS\n");
  aux = inicio;
  do {
    if (aux->promedio == max1) {
      printf("[PRIMER LUGAR] Cuenta: %d, Nombre: %s, Promedio: %.2f\n", aux->numeroCTA, aux->nombre, aux->promedio);
    } else if (aux->promedio == max2 && max2 != -1.0) {
      printf("[SEGUNDO LUGAR] Cuenta: %d, Nombre: %s, Promedio: %.2f\n", aux->numeroCTA, aux->nombre, aux->promedio);
    }
    aux = aux->der;
  } while (aux != inicio);
  
}

void imprimirTop2PromediosNodos(nodoAlumno *aux) {
nodoAlumno *inicio = aux;
nodoAlumno *top1 = NULL;
nodoAlumno *top2 = NULL;

if(aux== NULL){
      printf("\nNo se  pueden valorar promedios en una lista vacia\n");
      exit(1);
    }

  do {
    if (top1 == NULL || aux->promedio > top1->promedio) {
      top2 = top1;
      top1 = aux;
    } else if (top2 == NULL || aux->promedio > top2->promedio) {
      top2 = aux;
    }
    aux = aux->der;
  } while (aux != inicio);

  printf("\nTOP MEJORES PROMEDIOS\n");
  if (top1 != NULL) {
    printf("[#1] Cuenta: %d, Nombre: %s, Promedio: %.2f\n", top1->numeroCTA, top1->nombre, top1->promedio);
  }
  if (top2 != NULL) {
    printf("[#2] Cuenta: %d, Nombre: %s, Promedio: %.2f\n", top2->numeroCTA, top2->nombre, top2->promedio);
  }
  
}


void eliminarAlumno(nodoAlumno **first, int cuentaEliminar) {
  nodoAlumno *aux = *first;
  int encontrado = 0;
  nodoMateria *matActual;
  nodoMateria *matBorrar;
  if (*first == NULL) {
    printf("\nLa lista esta vacia, no hay alumnos para eliminar.\n");
    exit(1);
  }

  

 
  do {
    if (aux->numeroC  TA == cuentaEliminar) {
      encontrado = 1;
      break; 
    }
    aux = aux->der;
  } while (aux != *first);

  
  if (!encontrado) {
    printf("\nAlumno con cuenta %d no encontrado.\n", cuentaEliminar);
    return;
  }

  
  *matActual = aux->iniMaterias;
  
  while (matActual != NULL) {
    matBorrar = matActual;
    matActual = matActual->next;
    free(matBorrar);

 
  if (aux->der == aux) {
    
    *first = NULL;
  } else {
    aux->izq->der = aux->der; 
    aux->der->izq = aux->izq; 

   
    if (aux == *first) {
      *first = aux->der;
    }
  }

 
  free(aux);
  printf("\nAlumno con cuenta %d eliminado correctamente (y sus materias liberadas).\n", cuentaEliminar);
}
}

