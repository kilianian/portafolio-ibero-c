#include <stdio.h>

void menu();
void temperatura();
void volteadorDePalabras();

int main() {
    menu();
    return 0;
}
void menu() {
    int opcion;
    do {
        printf("Menu de ejercicios:\n");
        printf("1. Ejercicio 1: Examinacion de temperatura\n");
        printf("2. Ejercicio 2: Volteador de palabras\n");
        printf("3. Salir\n");
        printf("Seleccione una opcion (1-3): ");
        scanf("%d", &opcion);

        switch (opcion) {
            case 1:
                
                temperatura();
                
                break;
            case 2:
                volteadorDePalabras();
                

                break;
            case 3:
                printf("Saliendo del programa.\n");
                break;
            default:
                printf("Opcion invalida. Intente de nuevo.\n");
        }
    } while (opcion != 3);
}

void temperatura() {
   
    float temp;
    printf("Ingrese la temperatura en grados Celsius: ");
    scanf("%f", &temp);
    if (temp < 0) {
        printf("Hielo\n");
    } else if (temp >= 0 && temp <= 100) {
        printf("Agua\n");
    } else {
        printf("Vapor\n");
    }


}
void volteadorDePalabras() {
    char texto[80], inverso[80];
    printf("Ingrese un texto (maximo 79 caracteres): ");

    scanf(" %[^\n]", texto); 

    int longitud = 0;
    while (texto[longitud] != '\0') {
        longitud++;
    }

    for (int i = 0, j = longitud - 1; i < longitud; i++, j--) {
        inverso[i] = texto[j];
    }
    inverso[longitud] = '\0';
    printf("Texto invertido: %s\n", inverso);
}
