#include"defTipos.h"

int main(){
    int cantidad_numeros = 100; 
    FILE *archivo;
    srand(time(NULL));
    archivo = fopen("numeros_aleatorios.txt", "w");
    if (archivo == NULL) {
        printf("Error: No se pudo crear o abrir el archivo.\n");
        exit(1);
        }
     for (int i = 0; i < cantidad_numeros; i++) {
        int numero_aleatorio = (rand() % 100) + 1;
        
        
        fprintf(archivo, "%d\n", numero_aleatorio);
    }

    
    fclose(archivo);

    printf("¡Listo! Los numeros se han guardado correctamente.\n");

    return 0;   

}