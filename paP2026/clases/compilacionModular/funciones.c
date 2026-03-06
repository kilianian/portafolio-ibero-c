#include"calculos.h"

extern int calcularCubo(int entero){
  int resultado;
  
  resultado=entero * entero;
  resultado=resultado * entero;
  return resultado;
}

extern void calcularMid(int entero, float *mid){
  *mid=(float)entero/2;

}
extern float calcularVolumen(int entero){
  float resultado;

  resultado = (4.0/3.0) * PI * calcularCubo(entero);

  return resultado;
}
extern int espar(int entero){
  if(entero%2==0){
    return 1;
  }else{
    return 0;
  }

}
