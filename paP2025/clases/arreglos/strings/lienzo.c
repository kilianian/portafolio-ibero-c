/**
 * @file lienzo.c
 * @brief Ejemplo comprender y aplicar los conceptos de arrelos de 2 dimensiones
 * @details Programa y funciones para dibujar y borrar caracteres ascci en una matriz de chars.
 *          A) Defina las variables apropiadas e inicialice los datos.
 *             Piense en los valores que debe tener su matriz mxn al inicio. Coloque arrobas.
 *          B) Haga un ciclo condicional para que el usuario vaya dando un char y su coordenada,
 *             al darle enter redibuje el lienzo. Establezca una condicion de salida.
 *  
 */


#include"misDef.h"

void dibujaLienzo(int m, int n, char lienzo[][N]);
void reedibujar(int m, int n, char lienzo[][N]);
void inicializarLienzo(int m,int n,char  lienzo[][N], char simbolo);

int main(void) {
  int continuar=1;
  char simbolo;
    // Definimos las dimensiones del dibujo (por ejemplo, 10 filas x 30 columnas)
    char dibujo[100][150] = {
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀ ⠀⠀⢀⣠⣤⣤⣤⣀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣀⣀⠀⠀⠀⢀⣴⠟⠉⠀⠀⠀⠈⠻⣦⡀⠀⠀⠀⣤⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢸⣿⣿⣷⣀⢀⣾⠿⠻⢶⣄⠀⠀⣠⣶⡿⠶⣄⣠⣾⣿⠗⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠉⠉⢻⣿⣿⡿⣿⠿⣿⡿⢼⣿⣿⡿⣿⣎⡟⠉⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣼⡟⠉⠛⢛⣛⡉⠀⠀⠙⠛⠻⠛⠑⣷⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢠⣿⣧⣤⣴⠿⠿⣷⣤⡤⠴⠖⠳⣄⣀⣹⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⣿⣀⣟⠻⢦⣀⡀⠀⠀⠀⠀⣀⡈⠻⣿⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣼⡿⠉⡇⠀⠀⠛⠛⠛⠋⠉⠉⠀⠀⠀⠹⢧⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣾⡟⠀⢦⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠃⠀⠈⠑⠪⠷⠤⣀⠀⠀⠀⠀⠀⠀⠀⠀⠀",
        "⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⣠⣾⣿⣿⣿⣦⣼⠛⢦⣤⣄⡀⠀⠀⠀⠀⡀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠉⠑⠢⡀⠀⠀⠀⠀⠀"
	};
    char lienzo [M][N];
    printf("Elige el simbolo para dibujar el tablero");
    scanf(" %c", &simbolo);
    inicializarLienzo(M,N,lienzo, simbolo);
    
    do{
    dibujaLienzo(M,N, lienzo);

    printf("\nMenu, presione el numero correspondiente:\n");
    printf("\n1. Redibujar el lienzo.\n");
    printf("\n0. Salir.\n");
    scanf("%d", &continuar);
    if(continuar==1)reedibujar(M,N, lienzo);

    }while(continuar != 0);
    // Imprimir el dibujoS
    for (int i = 0; i < 10; i++) {
        printf("%s\n", dibujo[i]);
    }
    
   
    return 0;
}

void inicializarLienzo(int m,int n,char  lienzo[][N], char simbolo){
   int i,j;
  for(i=0; i<m; i++){
    for(j=0; j<n; j++){
      lienzo[i][j] = simbolo;

    }
    printf("\n");
  }


}

void reedibujar(int m, int n, char lienzo[][N]){
  int i,j;
  char caracter;
  printf("\nIngrese el caracter a instertar: \n");
  scanf(" %c", &caracter);
  printf("\ningrese las cordenadas a modificar\n");
  scanf("%d %d", &i, &j);
  
  lienzo[i][j]=caracter;

}

void dibujaLienzo(int m, int n, char lienzo[][N]){
  int i,j;
  for(i=0; i<m; i++){
    for(j=0; j<n; j++){
      printf("%c",lienzo[i][j]);

    }
    printf("\n");
  }

}

