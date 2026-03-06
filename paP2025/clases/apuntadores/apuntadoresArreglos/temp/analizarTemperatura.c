/**
 * @file analizarTemperatura.c
 * @brief Programa  que recibe y analiza las temperaturas de la semana de domingo a sabado
 * @details promedio, dispersion media,dato mas alto y el dia, dato mas bajo del dia
 * @author Perez Garcia Kilian Ian
 * @date 10/16/2025
 */



//Declaracion de bibliotecas
#include<stdio.h>


float analizarElClima(float arreglos[], float *apDispersion, float *apTempMin, float apTempMax, int *apDiaMin, int *apDiaMax);
void capturarDias(float arreglo[], tam);
void imprimirInstrucciones();
int main(void){
  
  float temperaturas[7];
  float dispersion,tempMin,tempMax,promedio;
  int diaMin, diaMax;

  imprimirInstrucciones();
  capturarDias(temperaturas, 7);
  promedio=analizarElClima(temperaturas, &dispersion, &tempMin, &tempMax, &diaMin, &diaMax);
  imprimirLista(temperaturas, 7)
  
  
  



  return 0;
}
void imprimirInstrucciones(){
  printf("\nIngrese los datos pls:\n")

}



float analizarElClima(float arreglo[], float *apDispersion, float *apTempMin, float apTempMax, int *apDiaMin, int *apDiaMax){
  float promedio;
  float *apTempMax=0;
  float *apTempMin=999999;
  
  for(i=0; i<tam; i++){

    promedio+=arreglo[i];
     if(arreglo[i]>*apTempMax){
      *apTempmax=arreglo[i];
    }

      if(arreglo[i]<*apTempMin){
      *apTempMin=arreglo[i];
    }

   }
   promedio=promedio/7;


  return promedio;
}

void capturarDias(float arreglo[], int tam){
  int i;
  for(i=0; i<tam; i++){
    printf("\n Dame la temperatura del dia [%d]:", i+1);
    scanf("%f", &arreglo[i]);

  }
  return;
}
void imprimirLista(float arreglo[], int tam){
  int i;
  printf("Impresion de los promedios de la lista");
  for(i=0; i<tam; i++){
    printf("\nEl real en poscion[%d]:%f\n",i, arreglo[i]);
  }

  return;
} 



