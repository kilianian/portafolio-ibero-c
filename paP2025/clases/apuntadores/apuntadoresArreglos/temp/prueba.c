 
/**
 * @file analizarTemperatura.c
 * @brief Programa que recibe y analiza las temperaturas de la semana de domingo a sábado
 * @details Calcula promedio, dispersión media, dato más alto y el día, dato más bajo y el día
 * @author Perez Garcia Kilian Ian
 * @date 10/16/2025
 */

// Declaración de bibliotecas
#include <stdio.h>
//#include<math.h>

// Prototipos de funciones
float analizarElClima(float arreglo[], int tam, float *apDispersion, float *apTempMin, float *apTempMax, int *apDiaMin, int *apDiaMax);
void capturarDias(float arreglo[], int tam);
void imprimirInstrucciones();
void imprimirLista(float arreglo[], int tam);

int main(void) {
    float temperaturas[7];
    float dispersion, tempMin, tempMax, promedio;
    int diaMin, diaMax;

    imprimirInstrucciones();
    capturarDias(temperaturas, 7);
    promedio = analizarElClima(temperaturas, 7, &dispersion, &tempMin, &tempMax, &diaMin, &diaMax);
    imprimirLista(temperaturas, 7);

    printf("\nResultados del análisis:\n");
    printf("Promedio: %.2f\n", promedio);
    printf("Dispersión media: %.2f\n", dispersion);
    printf("Temperatura mínima: %.2f (día %d)\n", tempMin, diaMin + 1);
    printf("Temperatura máxima: %.2f (día %d)\n", tempMax, diaMax + 1);
    if(dispersion <= (promedio*0.10)){
      printf("\nLas temperaturas de la semana pronostican un clima estable.\n");
    }
    else if(dispersion >(promedio*0.20)) {
      printf("\nLas temperaturas de la semana  pronostican  un clima  con temperaturas extremas.\n");
    }
    else{
      printf("\nLas temperaturas de la semana pronostican un clima moderado con fluctuaciones\n");

    }

    return 0;
}

void imprimirInstrucciones() {
    printf("\nIngrese las temperaturas de la semana (domingo a sábado):\n");
}

float analizarElClima(float arreglo[], int tam, float *apDispersion, float *apTempMin, float *apTempMax, int *apDiaMin, int *apDiaMax) {
    float suma = 0.0;
    *apTempMax = arreglo[0];
    *apTempMin = arreglo[0];
    *apDiaMax = 0;
    *apDiaMin = 0;

    // Calcular promedio y encontrar min/max
    for (int i = 0; i < tam; i++) {
        suma += arreglo[i];
        if (arreglo[i] > *apTempMax) {
            *apTempMax = arreglo[i];
            *apDiaMax = i;
        }
        if (arreglo[i] < *apTempMin) {
            *apTempMin = arreglo[i];
            *apDiaMin = i;
        }
    }
    float promedio = suma / tam;
    
    // Calcular dispersión media
    float sumaDisp = 0.0;
    for (int i = 0; i < tam; i++) {
        sumaDisp += (arreglo[i] > promedio) ? (arreglo[i] - promedio) : (promedio - arreglo[i]);
    }
    *apDispersion = sumaDisp / tam;
    
    return promedio;
}


void capturarDias(float arreglo[], int tam) {
    for (int i = 0; i < tam; i++) {
        printf("Dame la temperatura del día [%d]: ", i + 1);
        scanf("%f", &arreglo[i]);
    }
}

void imprimirLista(float arreglo[], int tam) {
    printf("\nLista de temperaturas ingresadas:\n");
    for (int i = 0; i < tam; i++) {
        printf("Día %d: %.2f\n", i + 1, arreglo[i]);
    }
}
/*
float calcularDispersion(float arr[], int tam, float *apDispersion,float *apTempMax, float *apTempMin, int *dMax, int *dMin, float promedio ){
  float dispersion, previo=0;
  int i

  for (i=0; i < tam; i++){

      previo = previo + pow((aare[i]-promedio),2);
    }
  dispersion=sqrt(previo/tam);






  return dispersion;
}
*/
