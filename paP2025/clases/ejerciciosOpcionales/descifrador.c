/**
 * @file descifrador.c 
 * @brief Este programa es capaz de descodificar una frase
 * @details Este programa recibe dos frases que se encuentran cifradas y devuelve la frase descifrada 
 * @author Kilian Ian Perez Garcia
 * @date 11/11/2025
 **/

#include<stdio.h>
#define TAM 80
void sumaFrase(char frase1[], char frase2[], char frase3[], int tam);
void capturarFrase(char frase1[], char frase2[]);
void unir(char frase1[], char frase2[], char frase3[]);
void espaciosYvocales(int *espacios, int *vocales, char frase[]);
		   
int main(){
  char frase1[20];
  char frase2[20];
  char frase3[40];
  char fraseP[TAM];
  int espacios=0;
  int vocales=0;
  int tam =40;
  int op;
  capturarFrase(frase1,frase2);
  printf("\nPresione:\n1.Sumarfrase con 1\n2.unirfrase\n");
  printf("3.Espacios y vocales\n");
  scanf("%d", &op);
  switch(op){
  case 1:
    sumaFrase(frase1,frase2,frase3,tam);
    break;
  case 2:
    unir(frase1,frase2,frase3);
    break;
  case 3:
    espaciosYvocales(&espacios, &vocales, &frase1, &frase2);
    printf("Hay un total de %d espacios", espacios);
    printf("Hay un total de %d vocales", vocales);
    break;
  default:
    printf("\nError\n");
  }
  printf("La frase es: ");
  printf("%s", frase3);

  return 0;
}
