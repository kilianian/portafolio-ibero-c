/**
 * @file funArre.c
 * @brief Este ejemplo es para comprender y aplicar operaciones entre arreglos de reales
 * @details Este es un programa que permite realizar operaciones aritmeticas de dos arreglos
 *          y entregar los resultados en un 3er arreglo.
 *         defina las variables apropiadas que requiere el programa.
 * @author Kilian Ian Perez Garcia
 * @date 7/oct/2025
 */
#include<stdio.h>



extern void recibirArreglo(float arre[],int tam){
  int i;
  for(i=0; i<tam; i++){
    printf("\n Dame el real [%d]:", i);
    scanf("%f", &arre[i]);

  }
  return;
}


extern void calcularOperacion(float arre1[],float arre2[],float arre3[], char operador,int  tam){
  int i;
  switch(operador){
  case 's': case'S':
    {
      for(i=0; i<tam; i++){
	arre3[i]=arre1[i]+arre2[i];


      }
    }break;
  case 'r': case 'R':
    {
      for(i=0; i<tam; i++){
	arre3[i]=arre1[i]-arre2[i];
	
      }


    }break;
  case'M': case 'm':
    {
    for(i=0; i<tam; i++){
	arre3[i]=arre1[i]*arre2[i];
	
      }  
    }break;

    
  case'D': case 'd':
    {
    for(i=0; i<tam; i++){
	arre3[i]=arre1[i]/arre2[i];
	
      }  
    }break;
  default:
    printf("\nOpcion Invalida\n");
  

  }



  return;
}
