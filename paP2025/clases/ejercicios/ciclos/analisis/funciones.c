/**
 *
 *@file funciones.c
 *@brief Este archivo tiene las funciones que utilza analisisDelNumero.c
 *@author Kilian Ian Perez Garcia
 *@date 23/septiembre/2025
 *
 */

#include<stdio.h>
extern int esPrimo(int numero){
  int flag=1;
  int i;
  for(i=2; i<numero; i++){
    if((numero%i)==0){
      flag = 0;
      return flag;

    }
	
  }
        return flag; 
}

extern void esPar(int numero){
  if((numero%2) == 0){
		printf("El numero es par\n");
	}else{
	printf("El numero no es par\n");
	}
}
extern int calcularFactorial(int numero){
	int i;
	int factorial=1;
	for(i=1; i<numero+1; i++)factorial*=i;
	return factorial;
}

extern void fibonacci(int numero){
	unsigned long long numeroAnterior=0;
	unsigned long long numeroActual=1;
	int i=1;
	
	do{
	printf("%llu ", numeroAnterior);
	numeroActual+=numeroAnterior; 
	numeroAnterior=numeroActual-numeroAnterior;
	i++;
}while(i<=numero);

}

extern void serieFracciones(int numero){
  float resultado=0;
  int i;
  for(i=1; i<=numero; i++){
      if(i%2!=0){
	resultado=resultado+(1./i);
      }else{
	resultado=resultado-(1./i);
      }
    }
  
  printf("\nEl resultado de la serie es %f\n", resultado);
  
}

