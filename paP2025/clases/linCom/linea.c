#include<stdio.h>
int main(int argc, char *argv[]){printf("\nEL usuario ejecuto el programa con %d argumentos adicionales que son:\n", argc-1);for(int i=1; i<argc; i++)printf("\n%s", argv[i]);printf("\n\n");return 0;}
