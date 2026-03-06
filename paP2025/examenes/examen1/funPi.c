/**
 *
 *@file funPi.c
 *@brief Este archivo tiene la funcion que utilza estimarPi.c
 *@author Kilian Ian Perez Garcia
 *@date 26/septiembre/2025
 *@param numero tipo int tipo entero
 *@return resultado
 */



extern float calcularPi(int numero){
  int i;
  float resultado;
  float impar=1;
  for(i=1; i<=numero; i++){
  
      if(i%2!=0){
	resultado=resultado-(4./impar);
      }else{
	resultado=resultado+(4./impar);
      }
      impar +=2;
    }
  
  

  return resultado;
}

