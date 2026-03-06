/**
 *@file menuOpciones.c
 *@brief Este es un menu para seleccionar las opciones
 *@details  Haga un menu de opciones para que el usuario  pueda
 *          realizar calculos con un numero n que ingrese:
 *          A) haga un menu con swtich
 *@author Kilian Ian Perez Garcia
 *@date 30/09/2025
 */


#include <stdio.h>

void imprimirInstrucciones(void);
void seleccionarOpcion(int numero, int opcion);
void esPar(int numero);
int calcularFactorial(int numero);
void fibonacci(int numero);
int esPrimo(int numero);
void serieFracciones(int numero);

int main(void){
  char opcion;
  int numero;

  do{
    imprimirInstrucciones();
    
    scanf("%d %c", &numero, &opcion);

    switch(opcion) {
    case 'A': case 'a':
		esPar(numero);
		break;
		
   case 'B': case 'b':
		printf("El factorial de %d es %d\n", numero, calcularFactorial(numero));
		break;
   case 'C': case  'c':
		fibonacci(numero);
		break;
   case 'D': case 'd':
		if (esPrimo(numero)== 1){
			printf("El numero es primo.\n");		
		}else if(esPrimo(numero) == 0){
			printf("El numero no es primo\n"); 
		}else{
			printf("Error  al evaluar si el numero es primo\n");
		}
		break;
   case 'E': case 'e':
	   serieFracciones(numero);
     break;
    case 'S': case 's':
      break;	
   default:printf("\nError opcion incorrecta\n");
	break;
}
   }   while((opcion != 'S') &&  (opcion !='s'));

  return 0;
}
  

void imprimirInstrucciones (void) {
	printf("\nEste programa analiza un numero natural que ingrese\n");
	printf("Segun la opcion que elijas:\n");
	printf("Para salir ingrese un numero negativo");
	printf("menu:\n");
	printf("A. Verificar si es par.\n"); 
	printf("B. Calcular factorial.\n");
	printf("C. serie fibonacci\n");
	printf("D. verificar si es primo\n");
	printf("E. Serie de fracciones\n");
	printf("\nIngresa el numero y la opcion: ");
}
