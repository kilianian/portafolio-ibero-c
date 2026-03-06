#include<def.h> 


int main(){

    int tablero[n][n];
    int dificultad1=8;
    int dificultad2=16;
    int dificultad3=30;
    int tam;
    
    do{
        
    printf("Elija el nivel de dificultad:\n");
    printf("1. Facil\n");
    printf("2. Medio\n");
    printf("3. Dificil\n");
    printf("0. Salir\n");
    scanf("%d",&tam);
    switch(tam){
        case 1:
        n=dificultad1;    
        jugar(tablero);
            break;
        case 2:
            
            n=dificultad2;    
            jugar(tablero);
            break;
        case 3:
            
            n=dificultad3;    
            jugar(tablero);
            break;
        case 0:
            printf("Saliendo del juego...\n");
            break;
        default:
            printf("Opcion invalida. Intente de nuevo.\n");
    }
   }while(tam!=0);

    return 0;
}
