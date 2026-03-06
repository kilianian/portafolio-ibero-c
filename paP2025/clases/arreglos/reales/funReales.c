/**
 * @file funReales.c
 * @brief Este es un ejemp
 * @details Haga un programa que permita la captura de 10 datos reales y:
 *          1) Obtenga el promedio de los 10 datos
 *          2) Obtenga la menor calificacion
 *          3) Obtenga la mayor calificacion
 */



/**
 * @function promedio
 * @brief esta funcion calcula el promedio
 * @param arreglo [] que es un arreglo de reales
 * @param tam que es el tamaño del arreglo
 * @return resultado
 */

extern float calcularPromedio(float arreglo[], int tam){
  int i;
  float resultado;
  for(i=0; i<tam; i++){
    resultado+=arreglo[i];
  }
  resultado=resultado/tam;

  return resultado;
}



extern float menorCalificacion(float arreglo[], int tam){
  float menor=999999;
  int i;
  for(i=0; i<tam; i++){
    if(arreglo[i]<menor){
      menor=arreglo[i];

    }
    
  }

return menor;
}
extern float mayorCalificacion(float arreglo[], int tam){
  float mayor=0;
  int i;
  for(i=0; i<tam; i++){
    if(arreglo[i]>mayor){
      mayor=arreglo[i];
    }
  }
  return mayor;
}

extern void ordenamiento(float arreglo[], int tam){
  int i,j;
  float aux;
  for(i=0; i<tam-1; i++){
    for(j=0; j<tam-1; j++){
      if(arreglo[j]>arreglo[j+1]){
	aux=arreglo[j];
	arreglo[j]=arreglo[j+1];
	arreglo[j+1]=aux;
	
      }
      
    }

  }

}



