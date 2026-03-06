/**
 *
 *
 *
 *
 *
 *
 */


#include<stdio.h>

#include <string.h>

void sumaFrase(char frase1[], char frase2[], char frase3[], int tam) {
    int i = 0, j = 0, k = 0;
    int tamfrase1 = strlen(frase1);
    int tamfrase2 = strlen(frase2);

    while ((i < tamfrase1 || j < tamfrase2) && k < tam - 1) {
        if (i < tamfrase1) {         
            frase3[k++] = frase1[i++];
        }
        if (j < tamfrase2 && k < tam - 1) {  
            frase3[k++] = frase2[j++];
        }
    }

    frase3[k] = '\0';
}


void unir(char frase1[], char frase2[], char frase3[]) {
  
  
    
     printf("%s", frase2);
  
    strcpy(frase3, frase1); 
   
    strcat(frase3, frase2);

     printf("%s", frase3);
    
    
}

void capturarFrase(char frase1[], char frase2[]){
  printf("Ingrese la frase 1: ");
  scanf(" %[^\n]", frase1);
  
  printf("Ingrese la frase 2: ");
  scanf(" %[^\n]", frase2);
}


