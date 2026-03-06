/**
 * @fie cadenas.c
 * @brief Este es un ejemplo para comprender los conceptos de variables
 *        de arreglos de chars, cadenas de caracteres o strings
 * @details para el uso de strings, el lenguaje c provee de bibliotecas de funciones que nos permiten hacer programas sofisticados
 *          A) Haga un programa que permita capturar de un usuario un char, una palabra y una frase.
 *          B) Modifique el programa para que revise si la letra es minuscula y si es el caso la convierta a mayuscula. DISEÑE LA
 *          funcion convertirMay.
 *          c) Revise cuantas ocurrencias hay de la letra ingresada con la palabra ingresada. Esta funcion es encontrarCoincidencias
 *          d)Ponga la frase en espejo en invertida
 * @author Kilian Ian Perez Garcia
 * @date 21/10/2025
 */


#include<stdio.h>
#include<string.h>

char convertirMay(char letra);
int contador(char palabra[]);
int encontrarCoincidencias(char palabra[],char letra);
int encontrarCoincidencias2(char palabra[],char letra);
void invertir(char palabra[],  char inverso[]);
int main (void){
  char letra;
  char palabra[25];
  char frase[80];
  char invertida[80];
  int coincidencias;
  int coincidencias2;
  
  printf("\nIngrese una letra o simbolo, teclealo:");
  scanf(" %c", &letra);

  printf("\nIngrese una palabra:");
  scanf("%s", palabra);
  
  printf("\nIngrese una frase:");
  scanf(" %[^\n]", frase);
  printf("\nTu letra es: %c, tu palabra: %s\n Y tu frase es: %s\n",letra,palabra,frase);
  coincidencias=encontrarCoincidencias(palabra, letra);
  coincidencias2=encontrarCoincidencias2(palabra, letra);
  printf("\nLa letra es: %c se encuentra %d veces en tu palabra: %s\n", letra, coincidencias,palabra);
  printf("\n22La letra es: %c se encuentra %d veces en tu palabra: %s\n", letra, coincidencias2,palabra);
  letra=convertirMay(letra);
  printf("\nTu letra es: %c, tu palabra: %s\n Y tu frase es: %s\n",letra,palabra,frase);
  invertir(palabra, invertida);
  
  return 0;
}



char convertirMay(char letra){
  
  if((letra>=97) && (letra<=122)){
    letra=letra-32;  

  }
  else{
    printf("\nNo se tecleo una letra minuscula\n");
  }


  return letra;
}

int encontrarCoincidencias(char palabra[],char letra){

  int coincidencias=0;
  int i=0;

  do{
    
    if(letra == palabra[i]){
      coincidencias+=1;
    }
    
    i+=1;
  }while(palabra[i] != '\0');
  
  return coincidencias;
}


int encontrarCoincidencias2(char palabra[],char letra){
  int coincidencias=0;
  int i;
  for(i=0;  i < strlen(palabra); i++){
     if(letra == palabra[i]){
      coincidencias+=1;
    }
  }  

    return coincidencias;
}

void invertir(char palabra[],  char inverso[]){
  
  int longitud = 0;
  longitud = strlen(palabra);

  for (int i = 0, j = longitud - 1; i < longitud; i++, j--) {
        inverso[i] = palabra[j];
    }
    inverso[longitud] = '\0';
    printf("Texto invertido: %s\n", inverso);

}


 

