/**
 * @file manejoArch.c
 * @brief Este es un archivo para manipular archivos de texto
 * @details Haga un programa con las siguientes funciones:
 *          A)Existe un archivo de texto rollito.txt, abra ese archivo en modo lectura
 *            y lee ascii por ascii identificando lo siguiente:
 *            A.1) Muestre en pantalla los contenidos ascii x ascii
 * @author Kilian Ian Perez Garcia
 * @date 11/11/2025
 */


#include<stdio.h>
#include<stdlib.h>

int main(){
  FILE *fp;
  char simbolos;
  fp= fopen("rollito.txt", "r");
  if(fp == NULL) {
    printf("\nArchivo no disponible\n");
    exit(1);
  }
   

    
    while(fscanf(fp,"%c", &simbolos) == 1){
      printf("\nSe leyo el ASCII: %c", simbolos);

    }
  
 fclose(fp);


  return 0;
}
