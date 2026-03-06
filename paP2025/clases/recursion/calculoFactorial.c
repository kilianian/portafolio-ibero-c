/**
 * @file calculoFactorial.c
 * @brief este es un ejemplo para comprender y aplicar los conceptos de recursion
 * @details Haga un programa que resuelva el calculo de un factorial usando una funcion recursiva
 * @author Kilian Ian Perez Garcia
 * @date 31/nov/2025
 */
#include<stdio.h>
unsigned long long factorial(int num);
unsigned long long fibonacci(int num);
int main(void){
  int numero;
  unsigned long long resultado;
  unsigned long long fresultado;

  printf("\nDame un numero para que calcule su factorial y fibonacci: ");
  scanf("%d", &numero);
  resultado=factorial(numero);
  printf("\nTu factorial es: %llu\n", resultado);
  fresultado=fibonacci(numero);
  printf("\nTu serie fibonacci es: %llu\n", fresultado);
  


  return 0;
}

unsigned long long factorial(int num){
  unsigned long long fact;
  if(num==0){
    fact=1;
  }else{
    fact= num*factorial(num-1);
  }


  return fact;
}

unsigned long long fibonacci(int num){
  unsigned long long fibo;

  if(num==0){
    fibo=0;
  }
  else if(num==1){
    fibo=0;
  }else if(num==2){
    fibo=1;
  }else{
    fibo=fibonacci(num-1)+fibonacci(num-2);

  }
  

  return fibo;
}
