
/**
 *@file funciones.c
 *@brief Es un archivo de funciones de calculos geometricos del circulo
 *@author Kilian Ian Perez Garcia
 *@date 05/sep/2025
 */


#define PI 3.14159
/**
 *@brief Esta funcion calcula el area de un circulo
 *@author Kilian Ian Perez Garcia
 *@date 05/sep/2025
 *@param  radio es un real, es el radio del circulo
 *@return area es un real y es el area del circulo
 */


extern float calcularArea(float radio){

  return PI*radio*radio;
}

/**
 *@brief Esta funcion calcula el perimetro de un circulo
 *@author Kilian Ian Perez Garcia
 *@date 05/sep/2025
 *@param  radio es un real, es el radio del circulo
 *@return perimetro es un real y es el perimetro del circulo
 */
extern float calcularPerimetro(float radio){

  return 2*PI*radio;
}
