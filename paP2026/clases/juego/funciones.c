#include<def.h>

extern void jugar(int tablero[n][n]){
    inicializarTablero(tablero);
    mostrarTablero(tablero);
}

extern void inicializarTablero(int tablero[n][n]){
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            tablero[i][j] = 0; 
        }
    }
}

extern void mostrarTablero(int tablero[n][n]){
    
}
extern void colocarMinas(int tablero[n][n){
    int tamTablero = n*n;
    int cantidadMinas=(15*tamTablero)/100;
    srand(time(NULL));
    
    for(int i=0; i<n; i++){
      for(int j=0; j<n; j++){
	
	tablero[i][j]=
      }
    }
}
