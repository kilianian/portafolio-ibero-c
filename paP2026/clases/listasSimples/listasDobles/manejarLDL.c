/**
 * @file manejarLDL.c
 * @brief Este es un ejemplo para comprender y manipular listas dobles lineales.
 * @details Haga un programa y sus respectivas funciones que permitan manejar una LDL con las
 * siguientes caracteristicas.
 * a) A partir de una frase de texto cree una LDL con la frase de izquierda a derecha.
 * ingrese la frase de un archivo por la linea de comandos
 *
 * @author Kilian Ian Perez Garcia
 * @date 19/feb/2026
 */
#include "defTipoDoble.h"

int crearLDL(char nomArch[], tipoNodoD **first,tipoNodoD **last);
void imprimirLDL(tipoNodoD *first, tipoNodoD *last);
void insertarLDL(char *pal, tipoNodoD **first, tipoNodoD **last);
void imprimirinversaLDL(tipoNodoD *first, tipoNodoD *last);
void borrarInicio(tipoNodoD **first, tipoNodoD **last);
void borrarFin(tipoNodoD **first, tipoNodoD **last);
void borrarPalabra(char *pal, tipoNodoD **first, tipoNodoD **last);
int eliminarConcurrencias(tipoNodoD **first, tipoNodoD **last, char *pal);
void liberarMemoria(tipoNodoD **first, tipoNodoD **last);

int main(int argc, char *argv[]){

  tipoNodoD *inicio, *fin;
  int opcion;
  char palabra[50];
  inicio=NULL;
  fin =NULL;
  
  if(argc < 2){
    printf("\nIngrese el nombre del archivo txt\n");
    exit(1);
  }
  
  crearLDL(argv[1], &inicio, &fin);
  imprimirLDL(inicio, fin);
  
  
  do{
    printf("\nIngrese la accion que desea realizar: ");
    printf("\n\t 1) Borrar nodo al inicio");
    printf("\n\t 2) Borrar nodo al final");
    printf("\n\t 3) Borrar nodo que contenga una palabra");
    printf("\n\t 4) Borrar todas las ocurrencias de una palabra");
    printf("\n\t 5) Liberar memoria (Limpiar lista)");
    printf("\n\t 6) Salir"); 
    printf("\n\t 7) Imprimir frase inversa ");

    scanf(" %d", &opcion);
    
    switch(opcion){
      case 1: 
        borrarInicio(&inicio, &fin); 
        break;
      
      case 2:
        borrarFin(&inicio, &fin); 
        break;
      
      case 3:
        printf("\nDame la palabra que deseas borrar: ");
        scanf("%s", palabra);
        borrarPalabra(palabra, &inicio, &fin);
        break;
      
      case 4: 
        
        printf("\nDame la palabra a eliminar: ");
        scanf("%s", palabra);
        eliminarConcurrencias(&inicio, &fin, palabra); 
        break;
      
      case 5: 
        liberarMemoria(&inicio, &fin); 
        break; 
      
      case 6: 
        liberarMemoria(&inicio, &fin);
        printf("\nFIN\n"); 
        break;
      case 7:
        imprimirinversaLDL(inicio,fin);
        break;
        
      default: 
        printf("\nOpcion incorrecta\n"); 
        break;

    }
    
    
    if(opcion != 6) {
        imprimirLDL(inicio,fin);
    }
    
  } while(opcion != 6);
  
  return 0;
}