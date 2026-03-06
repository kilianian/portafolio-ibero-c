/*
* @file: main.c
* @brief: Archivo principal para probar el árbol binario
* separar en dos archivos pares y nones.
* modificicar el algoritmo de buscqueda directa en el arbol para que ademas de confirmar si encontro
* el dato, que indique la direccion en la que esta. y el nivel del arbol en donde se encuentra el numero.
* como limpio memoria.
*/

#include "defTipos.h"

// Declaramos los prototipos por si acaso no están en tu defTipos.h
nodo *insertarNodArbol(nodo *pt, int num);
void recorrer(nodo *pt);
void recorrerMayorAMenor(nodo *pt);
void guardarArchASC(nodo *aux);
void guardarArchDESC(nodo *aux);
void guardarUnicosASC(nodo *aux);
void guardarUnicosDESC(nodo *aux);

int main(int argc, char *argv[]) {
    nodo *raiz;
    int numero; 
    FILE *fp;
    
    raiz = NULL;
  
    // Validación de seguridad para la terminal
    if(argc < 2) {
        printf("\nError: Faltan argumentos.\nUso: ./ejecutable archivo_datos.txt\n");
        exit(1);
    }

    fp = fopen(argv[1], "r");
    if(fp == NULL)
    {
        printf("\nArchivo no disponible.\n");
        exit(1);
    }
    
    while(fscanf(fp, "%i", &numero) == 1)
    {
        raiz = insertarNodArbol(raiz, numero);
    }
    
    fclose(fp);
    
    printf("Árbol en orden descendente (mayor a menor): \n");
    recorrerMayorAMenor(raiz);
    printf("\n\n");

    printf("Árbol en Inorden (menor a mayor): \n");
    recorrer(raiz);
    printf("\n");

    // Limpieza de archivos previos para evitar duplicar datos
    remove("ordenados_asc.txt");
    remove("ordenados_desc.txt");
    remove("unicos_asc.txt");
    remove("unicos_desc.txt");
  
    // Generar nuevos archivos
    guardarArchASC(raiz);
    guardarArchDESC(raiz);
    guardarUnicosASC(raiz);
    guardarUnicosDESC(raiz);
    printf("\nLos recorridos se han guardado exitosamente en 'ordenados_asc.txt' y 'ordenados_desc.txt'.\n");

    return 0;
}
