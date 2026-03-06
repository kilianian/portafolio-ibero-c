/**
 *@file ListaFIFO.c
 *@brief Este es un ejemplo para comprender y aplicar listas FIFO
 *@details Se requiere manejar una cola de clientes de una cafeteria.
 *         Los datos del cliente son: nombre, dinero y orden
 *         A) Los datos de los clientes vienen en orden y estan en en este formato:
 *         <nombre>\t<dinero>\t<orden>\n
 *         B) Vea los datos y genere la cola de clientes.
 *         d) Haga una funcion que calcule las ventas en la cola si los precios son:
 *         dona $20, cafe $15 y mollete 35$
 *         e) Cada vez que atienda un cliente, muestre en pantalla el descuento en su cartera
 *@author Kilian ian PEREz Garcia
 *@date 6/2/2025
 *
 */

#include"defFIFO.h"
void enQueue(tipoCliente **first, tipoCliente **last, char nom[],float dinero, char ord[]);
void deQueue(tipoCliente **first, tipoCliente **last);
void imprimirFIFO(tipoCliente *auxIni, tipoCliente *auxFin);
tipoCliente *liberarMemoria(tipoCliente *aux);

int main(int argc, char *argv[]){
  tipoCliente *inicio, *fin;
  FILE *fp;
  char nombre[50];
  float dinero;
  char orden[30];
  char opcion;
  //Lista vacia
  inicio=NULL;
  fin=NULL;

  fp=fopen(argv[1], "r");
  if(fp==NULL){
    printf("\nArchivo no disponible.\n");
    exit(1);
  }
  while(fscanf(fp, "%s\t%f\t%s\n",nombre, &dinero, orden)>=1){
    enQueue(&inicio, &fin, nombre,dinero,orden);
    
  }
  fclose(fp);
  imprimirFIFO(inicio, fin);
  
  do{
    printf("\nDeseas atender la cola ['S'|'N']: ");
    scanf(" %c", &opcion);
    if(opcion == 's'){
      deQueue(&inicio, &fin);
      imprimirFIFO(inicio, fin);
      
    }
  }while(opcion != 'n');
  inicio=liberarMemoria(inicio);
  
  return 0;
}
