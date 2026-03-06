/**
 * @file promedios.c
 * @brief Este es un ejemplo para comprender y manipular arreglos de tipo real
 * @details Haga un programa que permita la captura de 10 datos reales y:
 *          1) Obtenga el promedio de los 10 datos
 *          2) Obtenga la menor calificacion
 *          3) Obtenga la mayor calificacion
 * @author Kilian Ian Perez Garcia
 * @date 10/2/2025
 */
#include<stdio.h>
#define TAM 10
void capturarCalificaciones(float arreglo[], int tam);
float calcularPromedio(float arreglo[], int tam);
void imprimirLista(float arreglo[], int tam);
float menorCalificacion(float arreglo[], int tam);
float mayorCalificacion(float arreglo[], int tam);
void ordenamiento(float arreglo[], int tam);

int main(void){
  float reales[TAM], resultado, menor, mayor;
  capturarCalificaciones(reales, TAM);
  resultado=calcularPromedio(reales, TAM);
  printf("\nEL promedio de los datos es: %f\n", resultado);
  ordenamiento(reales,TAM);
  imprimirLista(reales, TAM);
  menor=menorCalificacion(reales, TAM);
  printf("\nLa calificacion mas baja es: %f\n", menor);
  mayor=mayorCalificacion(reales, TAM);
  printf("\nLa calificacion mas alta es: %f\n", mayor);
  
  return 0;
}

void capturarCalificaciones(float arreglo[], int tam){
  int i;
  for(i=0; i<tam; i++){
    printf("\n Dame el real [%d]:", i);
    scanf("%f", &arreglo[i]);

  }
  return;
}




void imprimirLista(float arreglo[], int tam){
  int i;
  printf("Impresion de los promedios de la lista");
  for(i=0; i<tam; i++){
    printf("\nEl real en poscion[%d]:%f\n",i, arreglo[i]);
  }

  return;
} 
