//funciones de una lista lifo 
/**
 * @brief Esta funcion crea una lista LIFO
 * @author Kilian Ian Pérez García
 * @date 5/02/2026
 * @param *pt que es un apuntador tipoNodo
 * @param pal[]que es una cadena de una palabra
 * @return *pt que es un apuntador tipoNodo
 *
 */

tipoNodo *push(tipoNodo *pt,char pal[]){
  tipoNodo *nuevo;
  nuevo= (tipoNodo*)malloc(sizeof(tipoNodo));
  if(nuevo==NULL){
    printf("No hay memoria disponible.\n");
    exit(1);
  }
  strcpy(nuevo->palabra,pal);
  nuevo->next=pt;
  pt=nuevo;

  return pt;
}




/**
 * @brief Esta funcion imprime de inicio fin el contenido de la lista LIFO
 * @author Kilian Ian Pérez García
 * @date 5/02/2026
 * @param *aux que es un apuntador 
 */

void recorrerLista(tipoNodo *aux){


  while(aux!=NULL){
    printf("%s, ", aux->palabra);
    aux= aux->next;
  }
  }

 /**
 * @brief Esta funcion libera al fin el contenido de la lista LIFO
 * @author Kilian Ian Pérez García
 * @date 5/02/2026
 * @param *aux que es un apuntador 
 */



tipoNodo *liberarMemoria(tipoNodo *aux){
  tipoNodo *borra;
  
 while(aux!=NULL){
   borra=aux;
   aux=aux ->next;
   printf("\nSe borrra: %s ", borra->palabra);
   free(borra);
    
  }
  return NULL;
}
void imprimirNodos(tipoNodo *aux){
 
  while(aux != NULL){
    printf("Inicio (%p)->", aux);
    printf("La palabra es: [%s|%p] ",aux->palabra, aux->next );
    aux= aux->next;
  }
    printf("%p\n",aux);
    }

tipoNodo *pop(tipoNodo *aux){ 
  tipoNodo *borra;
  if(aux != NULL){ 
    borra = aux;
    aux = aux->next; 
    free(borra);
  } else {
    printf("\nLista vacia, no se puede borrar.\n");
  }
  return aux;
}

void dibujarNodos(tipoNodo *aux) {
    printf("\n---Direccion de la pila(%p)",aux);
    while (aux != NULL) {
        // %p imprime la dirección de memoria hexadecimal
        printf("[Dato: [%s] | Next -> %p]\n", aux->palabra, aux->next);
        aux = aux->next;
    }
    printf("-> NULL\n");
    
} 

/** 
* asi se interactuca con estas funciones lifo 
*  tipoNodo *inicio = NULL; // Inicializa la pila vacía
* asi se mandan a llamar todas estas funciones
*  inicio = push(inicio, "Hola");
*  recorrerLista(inicio);
*  inicio = liberarMemoria(inicio);
*  inicio = pop(inicio);
* imprimirNodos(inicio);
*/

/**
 * @file funCatalogo.c 
 * @brief Archivo que contiene las funciones que se usan en 'catalogoAlumnos.c'.
 * @details Contiene las siguientes funciones:
 *            - Lista FIFO
 *                + enQueue
 *                + imprimirFIFO
 *                + crearFIFO
 *            - Archivo binario
 *                + generarBinario
 *                + recorrerPromedios
 *                + modificarArchivo
 *                + imprimirBin
 *            - Lista LIFO
 *                + pushLIFO
 *                + crearLIFO
 *                + imprimirLIFO
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 */

#include "defCatalogo.h"

// Lista FIFO
/**
 * @function enQueue
 * @brief funcion de encolar a un nuevo alumno en la lista
 *        
 * @details Esta  funcion reserva memoria dinamica para el nodo de tipoAlumno
 *          verifica si hay memoria disponible y si es asi asigna los datos.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param **first  Doble puntero al primer elemento de la lista.
 *       
 * @param **last Doble puntero al ultimo elemento de la lista.
 * @param datos Estructura de tipoAlumno
 *        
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
    *first= nuevo;
    *last=nuevo;
  }
  else{
    (*last)-> next = nuevo;
    *last = nuevo;
  }
  

  return;
}
/**
 * @function crearFIFO
 * @brief funcion para crear una lista FIFO leyendo los datos de un archivo de tipo texto.
 *        
 * @details Abre el archivo y con ayuda de fscanf extrae los  datos y llama a la funcion
 *         enQueue para insertar el nodo en la lista.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param archivo, arreglo de tipo caracter, que contiene el nombre del archivo de texto a leer. 
 *       
 * @return primero de tipoAlumno y puntero que da al primer elemento de la lista.       
 */

extern tipoAlumno *crearFIFO(char archivo[]){
  FILE *fp;
  tipoAlumno datos;
  tipoAlumno *primero = NULL;
  tipoAlumno *ultimo = NULL;

  fp = fopen(archivo, "r");
  if(fp == NULL){
    printf("\nERROR. No se puede leer el archivo.\n\n");
    exit(1);
  }
  while (fscanf(fp, "%[^\t]\t%d\t%d\t%d\t%d\t%f\n", datos.nombre, &datos.cuenta, &datos.nacimiento.dia, &datos.nacimiento.mes, &datos.nacimiento.anio, &datos.promedio) == 6)
    {    
        datos.next = NULL; 
        enQueue(&primero, &ultimo, datos);
    }

    fclose(fp);
    return primero;
}

/**
 * @function imprimirFIFO
 * @brief Procedimiento que imprime la lista FIFO
 * @details Se imprime la lista LIFO de estructuras de tipoAlumno.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param first puntero de tipoAlumno que apunta al inicio de la lista FIFO
 */

extern void imprimirFIFO(tipoAlumno *first){

  int i = 1;
  if (first==NULL){
    printf("\nLista FIFO vacia, no se puede imprimir.\n");


  }else{
    while(first != NULL){
      printf("----- Alumno %d -----\n", i);
      printf("Nombre: %s\n", first->nombre);
      printf("Cuenta: %d\n", first->cuenta);
      printf("Nacimiento: %02d/%02d/%d\n", first->nacimiento.dia, first->nacimiento.mes, first->nacimiento.anio);
      printf("Promedio: %.2f\n\n", first->promedio);

      first = first->next;
      
      i++;
    }

  }

  return;
}




// Archivo binario
/**
 * @function generarBin
 * @brief funcion que genera un archivo de tipo binario a partir de una lista FIFO
 *        
 * @details Esta funcion genera el archivo binario y recorre la lista FIFO para ir
 *         almacenando por bloques de memoria de cada estrucutar de datos de tipoAlumno 
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param *first puntero de tipoAlumno que apunta al inicio  
 *       
 * @param ArchivoBin arreglo de tipo caracter que contiene el nombre del archivoBin.      
 */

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
  return;
}


/**
 * @function recorrerPromedios
 * @brief Procedimiento que genera un archivo binario con la lista de los
 *        alumnos con un promedio mayor a 8.5.
 * @details Se genera un archivo binario con una lista de estructuras de
 *          tipoAlumno.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param lista, es un apuntador de tipoAlumno; indica el inicio de la
 *        lista de alumnos
 * @param archivo, es una cadena; contiene el nombre del archivo binario
 *        que se va a crear
 */
extern void recorrerPromedios(tipoAlumno *lista, char archivo[])
{
    FILE *fp;
    int i;

    fp = fopen(archivo, "w+b");
    if(fp == NULL)
    {
      printf("\nERROR. No se puede escribir en el archivo.\n\n");
      exit(1);
    }

    while (lista != NULL)
    {
        if(lista->promedio > 8.5)
        {
            fwrite(lista, sizeof(tipoAlumno), 1, fp);
        }
        lista = lista->next;
    };

    fclose(fp);

    return;
}

/**
 * @function modificarArchivo
 * @brief Procedimiento que modifica los datos de un alumno en un archivo
 *        binario.
 * @details Se modifica el archivo binario en la posición marcada por el
 *          índice ingresado. Permite la modificación del nombre y el
 *          promedio del alumno.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param archivo, es una cadena; contiene el nombre del archivo binario
 *        que se va a leer y modificar
 * @param indiceAlumno, es un entero; se refiere a la posición del alumno
 *        que se va a modificar
 * @param nombre, es una cadena; contiene el nombre nuevo del alumno que
 *        se modifica
 * @param promedio, es un real; contiene el promedio nuevo del alumno que
 *        se modifica
 */
extern void modificarArchivo(char archivo[], int indiceAlumno, char nombre[], float promedio)
{
    FILE *fp;
    tipoAlumno modAlumno;

    fp = fopen(archivo, "r+b");
    if(fp == NULL)
    {
      printf("\nERROR. No se puede leer el archivo.\n\n");
      exit(1);
    }

    fseek(fp, indiceAlumno * sizeof(tipoAlumno), SEEK_SET);
    fread(&modAlumno, sizeof(tipoAlumno), 1, fp);

    strcpy(modAlumno.nombre, nombre);
    modAlumno.promedio = promedio;


    fseek(fp, indiceAlumno * sizeof(tipoAlumno), SEEK_SET);
    fwrite(&modAlumno, sizeof(tipoAlumno), 1, fp);

    fclose(fp);

    return;
}

/**
 * @function imprimirBin
 * @brief Procedimiento que imprime un archivo binario.
 * @details Se imprime la lista de estructuras de tipoAlumno guardadas en
 *          un archivo binario.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param archivo, es una cadena; contiene el nombre del archivo binario
 *        que se va a leer y a imprimir
 */
extern void imprimirBin(char archivo[])
{
    FILE *fp;
    tipoAlumno alumno;
    int i = 1;

    fp = fopen(archivo, "rb");
    if (fp == NULL)
    {
        printf("\nERROR. No se puede abrir el archivo.\n\n");
        return;
    }

    while(fread(&alumno, sizeof(tipoAlumno), 1, fp) == 1)
    {
        printf("----- Alumno %d -----\n", i);
        printf("Nombre: %s\n", alumno.nombre);
        printf("Cuenta: %d\n", alumno.cuenta);
        printf("Nacimiento: %02d/%02d/%d\n", alumno.nacimiento.dia, alumno.nacimiento.mes, alumno.nacimiento.anio);
        printf("Promedio: %.2f\n\n", alumno.promedio);
        i++;
    }

    fclose(fp);

    return;
}

// Lista LIFO
/**
 * @function pushLIFO
 * @brief Procedimiento que crea la pila LIFO.
 * @details Se hace el push de un tipoAlumno en la lista LIFO que es
 *          apuntada por su inicio en 'pt'.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param pt, es un doble apuntador; apunta al inicio de la lista LIFO
 *        donde se hace el push
 * @param datos, es un tipoAlumno; contiene los datos del tipoAlumno que
 *        hará push
 */
void pushLIFO(tipoAlumno **pt, tipoAlumno datos)
{
    tipoAlumno *nuevo;

    nuevo = (tipoAlumno *)malloc(sizeof(tipoAlumno));
    if (nuevo == NULL)
    {
        printf("\nNo hay memoria disponible.\n");
        exit(1);
    }

    *nuevo = datos;
    nuevo->next = *pt;
    *pt = nuevo;

    return;
}

/**
 * @function crearLIFO
 * @brief Función que crea la lista LIFO.
 * @details Se crea la lista LIFO a partir de un archivo binario que guarda
 *          estructuras de tipoAlumno y devuelve la dirección de inicio.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param archivo, es una cadena; contiene el nombre del archivo binario
 *        que se va a leer y a imprimir
 * @return tope, es un apuntador de tipoAlumno; contiene la dirección del
 *         inicio de la lista LIFO creada
 */
extern tipoAlumno *crearLIFO(char archivo[])
{
    FILE *fp;
    tipoAlumno alumno;
    tipoAlumno *tope = NULL;

    fp = fopen(archivo, "r+b");
    if(fp == NULL)
    {
        printf("\nERROR. No se puede abrir el archivo binario.\n\n");
        exit(1);
    }

    while(fread(&alumno, sizeof(tipoAlumno), 1, fp) == 1)
    {
        if(alumno.nacimiento.mes >= 5 && alumno.nacimiento.mes <= 11)
        {
            pushLIFO(&tope, alumno);
        }
    }

    fclose(fp);
    return tope;
}

/**
 * @function imprimirLIFO
 * @brief Procedimiento que imprime la pila LIFO.
 * @details Se imprime la lista LIFO de estructuras de tipoAlumno.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 * @param pt, es un apuntador; apunta al inicio de la lista LIFO donde se hace
 *        el push
 */
extern void imprimirLIFO(tipoAlumno *pt)
{
  if (pt==NULL){
    printf("\nLista LIFO vacia, no se puede imprimir.\n");


  }else{
    while(pt != NULL){
    printf("Nombre: %s\n", pt->nombre);
        printf("Cuenta: %d\n", pt->cuenta);
        printf("Nacimiento: %02d/%02d/%d\n", pt->nacimiento.dia, pt->nacimiento.mes, pt->nacimiento.anio);
        printf("Promedio: %.2f\n\n", pt->promedio);
        pt = pt->next;
     
    }

  }

  return;
}









//asi se usa

/**
 * @file catalogoAlumnos.c 
 * @brief Programa que gestiona una lista de alumnos en orden FIFO y LIFO y permite modificar un registro individual. 
 * @details Se construye una lista de alumnos en formato FIFO, a partir del archivo de texto indicado en la línea de
 *          comandos, que luego imprime. A partir de esa lista genera dos archivos binarios: “alumnos.bin” con todos
 *          los registros y “promedios.bin” solo con los alumnos cuyo promedio es mayor a 8.5, mostrando este último
 *          en pantalla. Después solicita al usuario el índice de un alumno, su nuevo nombre y su nuevo promedio
 *          para actualizar el registro en “alumnos.bin”, y finalmente imprime el archivo actualizado.
 * @author Karen Lima Uranga, Kilian Pérez García, Diego Sierra Legorreta 
 * @date 20/feb/2026
 */

#include "defCatalogo.h"

// Lista FIFO
void enQueue(tipoAlumno **first, tipoAlumno **last, tipoAlumno datos);
void imprimirFIFO(tipoAlumno *first);
tipoAlumno *crearFIFO(char archivo[]);

// Archivo binario
void generarBin(tipoAlumno *first, char archivoBin[]);
void recorrerPromedios(tipoAlumno *lista, char archivo[]);
void modificarArchivo(char archivo[], int indiceAlumno, char nombre[], float promedio);
void imprimirBin(char archivo[]);

// Lista LIFO
void pushLIFO(tipoAlumno **pt, tipoAlumno datos);
tipoAlumno *crearLIFO(char archivo[]);
void imprimirLIFO(tipoAlumno *pt);

int main(int argc, char *argv[])
{
  tipoAlumno *listaFIFO, *listaLIFO;
  int indice;
  char nombre[50];
  float promedio;

  listaFIFO = NULL;
  listaLIFO = NULL;

  if(argc == 2)
  {
    // FIFO
    printf("\nLista FIFO:\n");
    listaFIFO = crearFIFO(argv[1]);
    imprimirFIFO(listaFIFO);
    generarBin(listaFIFO, "alumnos.bin");
    
    //  Recorrer promedios y modificar archivo
    printf("\n\nModificar alumno:");
    printf("\nIngresa el índice del alumno a modificar: ");
    scanf(" %d", &indice);

    printf("Ingresa el nuevo nombre: ");
    scanf(" %s", nombre);

    printf("Ingresa el nuevo promedio: ");
    scanf(" %f", &promedio);
    printf("\n");
    
    modificarArchivo("alumnos.bin", indice - 1, nombre, promedio);
    imprimirBin("alumnos.bin");

    printf("\nAlumnos con promedio mayor a 8.5:\n");
    recorrerPromedios(listaFIFO, "promedios.bin");
    imprimirBin("promedios.bin");

    // LIFO
    printf("\nLista LIFO:\n");
    listaLIFO = crearLIFO("alumnos.bin");
    imprimirLIFO(listaLIFO);
  }
  else 
  {
    printf("\nIngresa el nombre del archivo de texto que contiene a los alumnos.\n\n");
  }

  return 0;
}
