/**
 *@file calculos.c
 *@brief Este es un ejemplo paa comprender y utilizar las facilidades de compilacion modular.
 *       Y para comnocer como se construye un programa en lenguaje C con buenas practicas de
 *       programacion.  Haga un programa con las siguientes caracteristicas:
 *       a)Se requiere un programa que permita calcular dos funcionjes: el cuadrado y el cubo de un numero entero
 *       b)La funcion cuadrado es interna n el programa main.
 *       c) La funcion cubo es externa a main.
 *       d) Haga una funcion externa que permitacalcular la mitad real del entero. NO utilice el valor de retorno si no apuntador
 *       d.1) Haga una funcion que entregue un 1 si es un entero par o 0 si es non
 *       e) Utilice las directivas del preprocesador:
 *        - #include para un header file
 *        - #define para una constante simbolica
 *       f) con el entero ingresado, asuma que es el radio de una esfera, calcule el volumen de una esfera utilizando un numero
 *         pi muy preciso de 12 decimales.
 */
#include"calculos.h"

int calcularCuadrado(int entero);
int calcularCubo(int entero);
void calcularMid(int entero, float *mid);
float calcularVolumen(int entero);
int espar(int entero);
int main(){
  int entero;
  int cuadrado;
  int  cubo;
  float mid;
  float volumen;
  printf("wow");
  printf("\nDame un entero y hare el calculo del cuadrado a ese entero: ");
  scanf(" %d", &entero);
  cuadrado = calcularCuadrado(entero);
  printf("\nEl resultado del cuadrado del entero es: %d\n", cuadrado);
 #ifdef DEBUG 
  cubo= calcularCubo(entero);
  printf("\nEl resultado del cubo del entero es: %d\n", cubo);
  calcularMid(entero, &mid);
  
  printf("La mitad real del entero es: %f\n", mid);
  volumen=calcularVolumen(entero);
  printf("EL volumen es  %f\n", volumen);
 #endif
  if(espar(entero)==1){ 
    printf("\nEl numero %d par\n", entero);
  }else{
    printf("\nEl numero %d impar\n", entero);
  }
  return 0;
}


int calcularCuadrado(int entero) {
  int resultado;
  resultado= entero * entero;
  return resultado;
}
