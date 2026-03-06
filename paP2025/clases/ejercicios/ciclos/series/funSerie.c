

/**
 *@brief Esta funcion calcula y^n
 *@author Kilian Ian Perez Garcia
 *@date 11/sep/2025
 *@param baseY es un real de la base de la potencia
 *@param exponenteN es el entero de la potencia a calcular
 *@return potencia que es un resultado real
 */
float calculoDePotencia(float baseY,int exponenteN){
  float potencia;
  potencia = 1;
  for (int i=1; i<=exponenteN;i++){
    
    potencia=potencia*baseY;
  }
  return potencia;
  
}

/**
 * @file funserie.c
 * @brief Este es un documento que tiene la funcon que calcula la serie= 1/y^⁰+ 2/y^¹ + . . . (n+1)/y^n
 * @details Este documento muestra una sucesion que el usuario introduce hasta donde quiere que llegue con "N" y "y" la constante
 * @author Kilian Ian Perez Garcia 
 * @date 12/09/2025
 */

extern float calcularserie(float y, int n){
  float potencia, acumulador =0;

  for(int i=0; i<=n; i++){
    potencia=calculoDePotencia(y,i);
    acumulador= acumulador + ((i+1)/potencia);
  }


  return acumulador;
}
