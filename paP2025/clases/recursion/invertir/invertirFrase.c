/**
 * @file invertirFrase.c
 * @brief Este algoritmo invierte una frase
 * @details Frase: Hoy estoy en La Ibero
 *          Frase invertida: Ibero La en estoy Hoy
 * @author Kilian Ian Perez Garcia
 * @date 2/11/2025 
 **/



#include<stdio.h>



//Declaracion de funcion
void invertirFrase(char arreglo[]);

int main(){
  char frase[80];
  printf("\nIngrese su frase a invertir\n");
  scanf(" %[^\n]", frase);
  invertirFrase(frase);
  printf("\n");


  return 0;
}

/**
 * @brief Invierte el orden de las palabras en una frase.
 * @details 
 * La función recibe una cadena de texto, encuentra la primera palabra 
 * y reemplaza temporalmente el espacio por un carácter nulo ('\0') para aislarla. 
 * Luego, llama recursivamente a sí misma con el resto de la frase. 
 * Cuando la recursión regresa, imprime la palabra actual, logrando 
 * que las palabras se muestren en orden inverso.
 * 
 * Ejemplo:
 *   Entrada:  "Hoy estoy en La Ibero"
 *   Salida:   "Ibero La en estoy Hoy"
 * 
 * @param arreglo Cadena de caracteres terminada en '\0' que contiene la frase a invertir.
 */

void invertirFrase(char arreglo[]){
  char *inicioPalabra = arreglo;
  char *finPalabra = arreglo;
  char *siguiente;
  if(arreglo== 0|| *arreglo== '\0') return;
  
  while(*finPalabra != '\0' && *finPalabra != ' ') finPalabra++;

  if(*finPalabra== ' '){
    *finPalabra = '\0';
    siguiente = finPalabra + 1;
    invertirFrase(siguiente);
    printf("%s ", inicioPalabra);
    *finPalabra= ' ';
  }else{
    printf("%s ", inicioPalabra);
  } 

}
