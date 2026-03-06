#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<random.h>

void jugar(int tablero[n][n]);
void inicializarTablero(int tablero[n][n]);
void mostrarTablero(int tablero[n][n]);
void colocarMinas(int tablero[n][n]);
struct minas{
int esMina;
int revelada;
int marcada;
int minasVecinas;
};

typedef struct minas Mina;
