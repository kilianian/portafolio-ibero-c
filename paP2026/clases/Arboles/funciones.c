/*
* @file: funciones.c
* @brief: Funciones para la manipulación y guardado del árbol binario
*/

#include <stdio.h>
#include <stdlib.h>
#include "defTipos.h"

extern nodo *insertarNodArbol(nodo *pt, int num)
{
    nodo *nuevo, *aux;
    
    aux = pt;
    int salir = 1;
    nuevo = (nodo *)malloc(sizeof(nodo));
    if(nuevo == NULL)
    {
        printf("\nNo hay memoria disponible.");
        exit(1);
    }
    nuevo->num = num;
    nuevo->izq = NULL;
    nuevo->der = NULL;

    if(aux == NULL) pt = nuevo;
    
    while((aux != NULL) && (salir != 0))
    {
        if(num > aux->num) 
        {
            if(aux->der != NULL) aux = aux->der;
            else 
            {
                aux->der = nuevo;
                salir = 0;
            }
        }
        else if(num <= aux->num)
        {
            if(aux->izq != NULL) aux = aux->izq;
            else 
            {
                aux->izq = nuevo;
                salir = 0;
            }
        }
    }
    return pt;
}

void recorrer(nodo *pt) 
{
    if (pt != NULL) 
    {
        recorrer(pt->izq);         
        printf("%d ", pt->num);    
        recorrer(pt->der);         
    }
}

void recorrerMayorAMenor(nodo *pt) 
{
    if (pt != NULL) 
    {
        recorrerMayorAMenor(pt->der);    
        printf("%d ", pt->num);       
        recorrerMayorAMenor(pt->izq);    
    }
}

void anexaArchivoASC(int num){
    FILE *fp;
    fp = fopen("ordenados_asc.txt", "a");
    if(fp != NULL){
        fprintf(fp, "%d ", num); 
        fclose(fp);
    }
}

void anexaArchivoDESC(int num){
    FILE *fp;
    fp = fopen("ordenados_desc.txt", "a");
    if(fp != NULL){
        fprintf(fp, "%d ", num);
        fclose(fp);
    }
}

void guardarArchASC(nodo *aux){
    if (aux != NULL) {
        guardarArchASC(aux->izq);
        anexaArchivoASC(aux->num);
        guardarArchASC(aux->der);
    }
}

void guardarArchDESC(nodo *aux){
    if (aux != NULL) {
        guardarArchDESC(aux->der);
        anexaArchivoDESC(aux->num);
        guardarArchDESC(aux->izq);
    }
}
