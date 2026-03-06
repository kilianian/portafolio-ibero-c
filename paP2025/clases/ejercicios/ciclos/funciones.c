/**
 *@file fuciones.c
 *@brief Este archivo contiene varias funciones matematicas desarrolladas
 * 1) calculo de la pontencia y^
 *
 *@author Kilian Ian Perez Garcia
 *@date 9/11/2025
 */


/**
 *@brief Esta funcion calcula y^n
 *@author Kilian Ian Perez Garcia
 *@date 11/sep/2025
 *@param baseY es un real de la base de la potencia
 *@param exponenteN es el entero de la potencia a calcular
 *@return potencia que es un resultado real
 */

extern float calculoDePotencia(float baseY,int exponenteN){
  float potencia;
  potencia = 1;
  for (int i=1; i<=exponenteN;i++){
    
    potencia=potencia*baseY;
  }
  return potencia;
  
}
