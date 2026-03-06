/**
 * @file cadenas.c
 * @brief Este programa es capaz de hacer la resolucion de 3 problemas diferentes. 
 * @details Es programa contiene esto:
 *          A) Analiza los eteros de un array y entrega la suma de pares, nones y la resta de pares menos nones
 *          B) Calcula la operacion expresada en una cadena de 7 caracteres que representa la linea de operacion, devuelve el resultado 
 *          C) Analiza una frase donde detecta cuantas letras son mayusculas
 * @author Kilian Ian Perez Garcia
 * @date 13/11/2025
 */
//Libreria
#include<stdio.h>

//declaracion de funciones
int analizarArreglo(int arreglo[], int *sumaPares, int *sumaNones);
int calcularOperacion(char arreglo[]);
int analizarFrase(char arreglo[]);

int main(void){
 int arregloDeEnteros[5];
 int sumaPares=0;
 int sumaNones=0;
 int resta;
 int i;
 int resultadoOperacion;
 char operacion[8];
 char frase[80];
 int mayusculas;
 printf("INgrese su arreglo de numeros enteros\n");
 for(i=0; i<5; i++){
   printf("Ingrese el %d numero de su array\n", i);
   scanf(" %d", &arregloDeEnteros[i]);
 }
 resta=analizarArreglo(arregloDeEnteros,&sumaPares,&sumaNones);
 printf("\nLa suma de pares es: %d\n", sumaPares);
 printf("\nLa suma de nones es: %d\n", sumaNones);
 printf("\nLa resta de pares menos nones es: %d\n", resta);
 printf("\nIngrese una cadena de 7 caracteres con la operacion");
 scanf(" %[^\n]", operacion);
 resultadoOperacion=calcularOperacion(operacion);
 printf("%d", resultadoOperacion);
 printf("Ingrese una frase:");
 scanf(" %[^\n]", frase);
 mayusculas=analizarFrase(frase);
 printf("El numero de mayusculas es %d", mayusculas);
 
  return 0;
}
/**
 * @brief Esta funcion cuenta el numero de pares, nones y resta pares-nones
 * @author Kilian Ian Perez Garcia
 * @param arreglo de tipo entero y un array
 * @param Puntero sumaPares
 * @param puntero suma nones
 * @return int
 */
int analizarArreglo(int arreglo[], int *sumaPares, int *sumaNones){
  int resultado,i;
  for(i=0;i<5; i++){
    if((arreglo[i]%2)==0){
      *sumaPares+=arreglo[i];
    }else{
      *sumaNones+=arreglo[i];
    }

  }
  resultado=*sumaPares-*sumaNones;


  return resultado;
}
/**
 * @brief Esta funcion recibe una cadena y la procesa para realiza la operacin listada
 * @author Kilian Ian Perez Garcia
 * @param arreglo de tipo char   y un array
 * @return int
 */

int calcularOperacion(char arreglo[]){
  int resultado=0;
  int numero1=0;
  int numero2=0;
  int delimitador=100;//convierte a unidades, decenas o centenas
  int delimitador2=100;
  int i=0;
  
  while(arreglo[i]!='\0'){
    if(i>=0 && i<=2){
      
      if(arreglo[i]==48 ){
	numero1=(0)*delimitador;
	delimitador=delimitador/10;
      }
      if(arreglo[i]==49 ){
	numero1=(1)*delimitador;
	delimitador=delimitador/10;
      }
      if(arreglo[i]==50 ){
	numero1=(2)*delimitador;
      delimitador=delimitador/10;
      }
      if(arreglo[i]==51 ){
	numero1=(3)*delimitador;
      delimitador=delimitador/10;
      }
      if(arreglo[i]==52 ){
	numero1=(4)*delimitador;
      delimitador=delimitador/10;
      }
      if(arreglo[i]==53 ){
	numero1=(5)*delimitador;
      delimitador=delimitador/10;
      }
      if(arreglo[i]==54 ){
	numero1=(6)*delimitador;
      delimitador=delimitador/10;
      }
      if(arreglo[i]==55 ){
	numero1=(7)*delimitador;
      delimitador=delimitador/10;
      }
      if(arreglo[i]==56 ){
	numero1=(8)*delimitador;
      delimitador=delimitador/10;
      }
      if(arreglo[i]==57 ){
	numero1=(9)*delimitador;
      delimitador=delimitador/10;
      }
      
    }
     if(i>=3 && i<=6){
       
       if(arreglo[i]==48 ){
	numero2=(0)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==49 ){
	numero2=(1)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==50 ){
	numero2=(2)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==51 ){
	numero2=(3)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==52 ){
	numero2=(4)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==53 ){
	numero2=(5)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==54 ){
	numero2=(6)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==55 ){
	numero2=(7)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==56 ){
	numero2=(8)*delimitador2;
      delimitador2=delimitador2/10;
      }
      if(arreglo[i]==57 ){
	numero2=(9)*delimitador2;
	delimitador2=delimitador2/10;
      }
      
    }

     i++;  
  }
    
  if(arreglo[3]=='+'){
    resultado=numero1+numero2;
  }
  if(arreglo[3]=='x'||arreglo[3]=='X'){
    resultado=numero1*numero2;
  }
 

  return resultado;
}
/**
 * @brief Esta funcion analiza las mayusculas y minusculas
 * @author Kilian Ian Perez Garcia
 * @param arreglo de tipo entero y un array
 * @return int
 */
int analizarFrase(char arreglo[]){
  int i=0;
  int contador=0;
  while(arreglo[i]!= '\0'){
    if (arreglo[i]>=65 && arreglo[i]<=90){
      contador++;
    }
    i++;
  }
  return contador;
}





