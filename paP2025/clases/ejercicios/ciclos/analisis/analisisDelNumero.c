/**
 *
 *@file analisDelNumero.c
 *@brief Este es un programa que analiza un dato tipo entero que ingresa un usuario
 *@details Haga un programa principal que a partir de un numero natural haga el analisis con la ayuda
 *         de varias funciones
 *         A) Las funciones seran desarrolladas como externas
 *         B) Analice si el numero natural es primo
 *@author Kilian Ian Perez Garcia
 *@date 23/septiembre/2025
 *
 */




#include<stdio.h>

void imprimirInstrucciones(void);
void seleccionarOpcion(int numero, int opcion);
void esPar(int numero);
int calcularFactorial(int numero);
void fibonacci(int numero);
int esPrimo(int numero);
void serieFracciones(int numero);

int main(void){

	int numero,opcion;
	do{
	imprimirInstrucciones();
	scanf("%d %d", &numero, &opcion);
	if(opcion>0 && numero>=0){
	seleccionarOpcion(numero,opcion);
	}else if(numero<0){
		printf("\nSaliendo del programa\n");
	}else{
		printf("\nOpcion no valida\n");
	}
	}while(numero >=0);
	
	return 0;
}


void imprimirInstrucciones (void){
	printf("\nEste programa analiza un numero natural que ingrese\n");
	printf("Segun la opcion que elijas:\n");
	printf("Para salir ingrese un numero negativo");
	printf("menu:\n");
	printf("1. Verificar si es par.\n"); 
	printf("2. Calcular factorial.\n");
	printf("3. serie fibonacci\n");
	printf("4. verificar si es primo\n");
	printf("5. Serie de fracciones\n");
	printf("\nIngresa el numero y la opcion: ");
}

void seleccionarOpcion(int numero, int opcion){

  switch(opcion){
	case 1:
		esPar(numero);
		break;
		
	case 2:
		printf("El factorial de %d es %d\n", numero, calcularFactorial(numero));
		break;
	case 3:
		fibonacci(numero);
		break;
	case 4:
		if (esPrimo(numero)== 1){
			printf("El numero es primo.\n");		
		}else if(esPrimo(numero) == 0){
			printf("El numero no es primo\n"); 
		}else{
			printf("Error  al evaluar si el numero es primo\n");
		}
		break;
         case 5:
	   serieFracciones(numero);
	   break;
	        
	   
	}
}







