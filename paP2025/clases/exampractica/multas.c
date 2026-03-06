#include"autos.h"

void llenarDatos(automoviles lista[], int tam);
void cargarTxt(char archivo[], int tam, automoviles lista[]);
void ordenarDatos(automoviles lista[], int tam);
void guardarTxt(automoviles lista[], int tam);
int fechaJuliana(int y, int m, int d);
void desconvertidoJuliana(int JDN, int *y, int *m, int *d);
void ordenarPorFecha(automoviles lista[], int tam);
void guardarBin(automoviles lista[], int tam);
void cargarBin(char archivo[], int tam, automoviles lista[]);

int main(int argc, char *argv[] ){
  automoviles lista[TAM];
  int opcion;
  
  if((argc>1)&& strcmp(argv[1], "-creditos") == 0) printf("\nAuthor: Kilian Ian Perez Garcia");
  
  do{
  printf("\n\nMenu:\n");
  printf("\n1.- Llenar datos.");
  printf("\n2.- Cargar datos desde txt.");
  printf("\n3.- Ordenar datos.");
  printf("\n4.- Guardar datos en un  txt");
  printf("\n5.- Ordenar datos en txt");
  printf("\n6.- Guardar en BINARIO");
  printf("\n7.- Cargar de BINARIO");
  printf("\n8.- Ver Tabla");
  printf("\n0.- Para salir");
  // Se eliminó el printf del ">" que pediste quitar
  scanf("%d", &opcion);

  switch(opcion){
    case 1:
        llenarDatos(lista, TAM);
        break;
    case 2:
        cargarTxt("autos.txt", TAM, lista);
        break;
    case 3:
        ordenarDatos(lista, TAM);
        printf("\nDatos ordenados por CP.");
        break;
    case 4:
        guardarTxt(lista, TAM);
        break;
    case 5:
        ordenarPorFecha(lista, TAM);
        guardarTxt(lista, TAM);
        printf("\nDatos ordenados por fecha y guardados.");
        break;
    case 6:
        guardarBin(lista, TAM);
        break;
    case 7:
        cargarBin("autos.bin", TAM, lista);
        break;
    case 8:
        imprimirTabla(lista, TAM);
        break;
    case 0:
        break;
    default:
        printf("\nOpcion no valida");
        break;
  }
   
  }while(opcion !=0);
   
  return 0;
}
