#include "defAlumno.h"


tipoAlumno *crearFIFO(tipoAlumno *Datos, char alumnos[],char promedios[]);
void generarBin(tipoAlumno *first, char archivoBin[]);
void imprimirBin(char archivo[]);
int main (){
  tipoAlumno *datos; 
  
  

  datos = crearFIFO(datos, "alumnos.txt", "promedios.txt");
  
  generarBin(Datos)
  imprimirBin("alumnos.bin");
  
  return 0;
}
