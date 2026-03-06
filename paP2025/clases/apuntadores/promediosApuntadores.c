/**
 * @file promedios.c
 * @brief Este es un ejemplo para comprender y manipular arreglos de tipo real con la ayuda de apuntadores.
 * @details Haga un programa que permita la captura de n datos reales y:
 *          1) Obtenga el promedio de n datos
 *          2) Obtenga la suma acumulada de los n datos
 *          3) Encuentre el real que sea el mayor de los n datos
 *          Haga una funcion que con la ayuda de apuntadores resuelva los calculos anteriores. 
 * @author Kilian Ian Perez Garcia
 * @date 10/2/2025
 */
#include<stdio.h>
#define TAM 10
void capturarCalificaciones(float arreglo[], int tam);
void imprimirLista(float arreglo[], int tam);
float realizarOperacion(float arreglo[],float *apSuma, float *apMayor,int tam);

int main(void){
  int tam=TAM;
  float reales[TAM];
  float promedio, suma, mayor;
  
  
  suma=0;
  mayor=0;
  capturarCalificaciones(reales, TAM);
  promedio=realizarOperacion(reales, &suma, &mayor,tam);
  imprimirLista(reales, TAM);
  printf("\nLa suma de todo es %f", suma);
  printf("\nEl promedio es %f", promedio);
  printf("\nEl termino mayor es %f\n", mayor);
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

float realizarOperacion(float arreglo[],float *apSuma, float *apMayor,int tam){
  float promedio;
  int i;

  for(i=0; i<tam; i++){

    *apSuma=arreglo[i]+(*apSuma);
    if(arreglo[i]>*apMayor){
      *apMayor= arreglo[i];
    }

  }
  
  promedio= *apSuma/tam;


  return promedio;
}
