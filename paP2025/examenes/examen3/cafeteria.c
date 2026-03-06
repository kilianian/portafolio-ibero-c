/**
 * @file cafeteria.c
 * @brief Esta mini base de datos detecta los clientes fieles y busca por delegacion
 * @author Perez Garcia Kilian Ian
 * @date 12/2/2025
 */
#include "tipos.h"
//prototipos
void darAltaClientes(clientes lista[], int tam);
void revisarDelegacion(clientes lista[], int tam, char ndelegacion[]);
void detectarClienteFiel(clientes lista[], int tam, char archivo[]);
void imprimirLosClientes(clientes lista[], int tam);

int main(void){
  clientes lista[TAM];
  char ndelegacion[4];
  darAltaClientes(lista, TAM);
  printf("\nIngrese la delegacion que deseas consultar:\n");
  scanf(" %[^\n]", ndelegacion);
  revisarDelegacion(lista,TAM,ndelegacion);
  detectarClienteFiel(lista,TAM,"fieles.bin");
  
  return 0;
}
/**
* @brief Esta funcion captura los clientes
* @author Perez Garcia Kilian Iam
* @param un array de struct
*
* @param un dato de tipo entero llamado int
*/

void darAltaClientes(clientes lista[], int tam){
  int i;
  printf("\nHola bienvenido, ingrese los clientes correspondientes:\n");
  for(i=0; i<tam; i++){
    printf("\ningrese el [%d] numero del cliente\n", i+1);
    scanf("%d", &lista[i].cliente);
    printf("\nIngrese el nombre del cliente numero [%d]\n", i+1);
    scanf(" %[^\n]", lista[i].nombre);
    printf("\nIngrese la delegacion abreviado del cliente numero[%d]\n", i+1);
    scanf(" %[^\n]", lista[i].delegacion);
    printf("\ningrese el consumo de [%d] numero del cliente\n", i+1);
    scanf("%f", &lista[i].consumo);
    
  }

  imprimirLosClientes(lista,TAM);
  
}

/**
* @brief Esta funcion captura los clientes
* @author Perez Garcia Kilian Ian
* @param un array de struct
* @param un dato de tipo entero llamado int
*/
void imprimirLosClientes(clientes lista[], int tam){
   int i;
  printf("\nLos clientes registrados son:\n");
  for(i=0; i<tam; i++){
    
    printf("<#%d>\t", lista[i].cliente);
    
    printf("<%s>\t", lista[i].nombre);
    
    printf("<%s>\t", lista[i].delegacion);
   
    printf("<%f>\n", lista[i].consumo);
  }
}

/**
* @brief Esta funcion busca la delegacion que el usuario quiere
* @author Perez Garcia Kilian Ian
* @param un array de struct
* @param un char de array llamado ndelegacion
* @param un dato de tipo entero llamado int
*/
void revisarDelegacion(clientes lista[], int tam, char ndelegacion[]){
  int i;
  for(i=0; i<tam; i++){
    if(strcmp(lista[i].delegacion,ndelegacion)==0){
      printf("<#%d>\t", lista[i].cliente);
      printf("<%s>\t", lista[i].nombre);
      printf("<%f>\n", lista[i].consumo);
    }
    
  }


}


/**
* @brief Esta funcion busca los datos bin y los lee solo no recuerdo como imprimirlos :(
* @author Perez Garcia Kilian Ian
* @param un array de struct
* @param un array de char llamado archivo
* @param un dato de tipo entero llamado int
*/
void detectarClienteFiel(clientes lista[], int tam, char archivo[]){
  int i;
  clientes aux[TAM];
  
  for(i=0; i<tam; i++){
    if(lista[i].consumo>1600.00){
      aux[i]=lista[i];
    }

  }
  
  FILE *fp;
  fp = fopen("fieles.bin", "wb");
  if(fp == NULL) return;
  fwrite(aux, sizeof(clientes), tam, fp);
  fclose(fp);

  
  fp = fopen(archivo, "r+b");
    
  if(fp == NULL) {
        printf("\nError al abrir binario.\n");
        return;
  }
    
    fread(aux, sizeof(clientes), tam, fp);
    
    
    fclose(fp);
    

    
}


