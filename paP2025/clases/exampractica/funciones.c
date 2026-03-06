print#include "autos.h"

// 1. Llenar datos (Forma Simple)
void llenarDatos(automoviles lista[], int tam){
    int i;
    for(i = 0; i < tam; i++)
    {
        printf("\nDatos Auto %d:\n", i + 1);
        
        printf("Placa: ");
        scanf("%s", (lista+i)->placa);
        
        printf("Auto y Modelo: ");
        scanf(" %[^\n]", (lista+i)->autoYModelo);
        
        printf("Fecha (DD MM AAAA): ");
        scanf("%d/%d/%d", &(lista+i)->date.dia, &(lista+i)->date.mes, &(lista+i)->date.anio);
        
        printf("Codigo Postal: ");
        scanf("%d", &(lista+i)->cp);
    }
}

// 2. Cargar datos desde txt
void cargarTxt(char archivo[], int tam, automoviles lista[]){
    FILE *fp;
    int i;
    fp = fopen(archivo, "r");
    
    if(fp == NULL) {
        printf("\nError al abrir archivo.\n");
        return;
    }

    for(i = 0; i < tam; i++)
    {
        fscanf(fp, "%s\t%[^\t]\t%d/%d/%d\t%d", 
           (lista+i)->placa, 
           (lista+i)->autoYModelo, 
           &(lista+i)->date.dia, &(lista+i)->date.mes, &(lista+i)->date.anio, 
           &(lista+i)->cp);
    }
    fclose(fp);
    printf("\nDatos cargados.\n");
}

// 3. Ordenar datos (Por CP)
void ordenarDatos(automoviles lista[], int tam)
{
    int i, j;
    automoviles aux;

    for(i = 0; i < tam; i++)
    {
        for(j = i + 1; j < tam; j++)
        {
            if((lista+j)->cp < (lista+i)->cp)
            {
                aux = *(lista+i);
                *(lista+i) = *(lista+j);
                *(lista+j) = aux;
            }
        }
    }
}

// 4. Guardar datos en un txt
void guardarTxt(automoviles lista[], int tam)
{
    FILE *fp;
    int i;
    fp = fopen("autos.txt", "w");
    
    if(fp == NULL) {
        printf("\nError al crear archivo.\n");
        return;
    }

    for(i = 0; i < tam; i++)
    {
        fprintf(fp, "%s\t%s\t%d/%d/%d\t%d\n", 
            (lista+i)->placa, 
            (lista+i)->autoYModelo, 
            (lista+i)->date.dia, (lista+i)->date.mes, (lista+i)->date.anio, 
            (lista+i)->cp);
    }
    fclose(fp);
    printf("\nDatos guardados.\n");
}
int fechaJuliana(int y, int m, int d)
{
    if (m <= 2) {
        y -= 1;
        m += 12;
    }

    int A = y / 100;
    int B = 2 - A + (A / 4);

    return (int)(365.25 * (y + 4716)) +
           (int)(30.6001 * (m + 1)) +
           d + B - 1524;
}

/*void ordenarPorFecha(automoviles lista[], int tam)
{
    int fechaI, fechaJ;
    int i, j;
    automoviles aux;

    for(i = 0; i < tam; i++)
    {
        for(j = i + 1; j < tam; j++)
        {
            fechaI = ((lista+i)->date.anio * 10000) + ((lista+i)->date.mes * 100) + (lista+i)->date.dia;
            fechaJ = ((lista+j)->date.anio * 10000) + ((lista+j)->date.mes * 100) + (lista+j)->date.dia;

            if(fechaJ < fechaI)
            {
                aux = *(lista+i);
                *(lista+i) = *(lista+j);
                *(lista+j) = aux;
            }
        }
    }
    }*/

void desconvertidoJuliana(int JDN, int *y, int *m, int *d)
{
    int Z = JDN;
    int A, B, C, D, E, alpha;

    alpha = (int)((Z - 1867216.25) / 36524.25);
    A = Z + 1 + alpha - (alpha / 4);

    B = A + 1524;
    C = (int)((B - 122.1) / 365.25);
    D = (int)(365.25 * C);
    E = (int)((B - D) / 30.6001);

    *d = B - D - (int)(30.6001 * E);

    if (E < 14)
        *m = E - 1;
    else
        *m = E - 13;

    if (*m > 2)
        *y = C - 4716;
    else
        *y = C - 4715;
}
void ordenarPorFecha(automoviles lista[], int tam)
{
    int i, j;
    automoviles aux;

    for (i = 0; i < tam - 1; i++)
    {
        for (j = i + 1; j < tam; j++)
        {
            int fechaI = fechaJuliana(lista[i].date.anio,
                                      lista[i].date.mes,
                                      lista[i].date.dia);

            int fechaJ = fechaJuliana(lista[j].date.anio,
                                      lista[j].date.mes,
                                      lista[j].date.dia);

            if (fechaJ < fechaI)
            {
                aux = lista[i];
                lista[i] = lista[j];
                lista[j] = aux;
            }
        }
    }
}


// 6. Guardar BINARIO
void guardarBin(automoviles lista[], int tam)
{
    FILE *fp;
    fp = fopen("autos.bin", "wb");
    if(fp == NULL) return;
    
    fwrite(lista, sizeof(automoviles), tam, fp);
    fclose(fp);
    printf("\nGuardado en Binario.\n");
}

// 7. Cargar BINARIO
void cargarBin(char archivo[], int tam, automoviles lista[])
{
    FILE *fp;
    fp = fopen(archivo, "rb");
    if(fp == NULL) {
        printf("\nError al abrir binario.\n");
        return;
    }
    
    fread(lista, sizeof(automoviles), tam, fp);
    fclose(fp);
    printf("\nCargado de Binario.\n");
}

// 8. Ver Tabla
void imprimirTabla(automoviles lista[], int tam)
{
    int i;
    printf("\n%-10s %-15s %-12s %-6s\n", "PLACA", "MODELO", "FECHA", "CP");
    printf("----------------------------------------------------\n");
    for(i = 0; i < tam; i++)
    {
        if((lista+i)->cp != 0) {
             printf("%-10s %-15s %02d/%02d/%04d   %-6d\n", 
                (lista+i)->placa, 
                (lista+i)->autoYModelo, 
                (lista+i)->date.dia, (lista+i)->date.mes, (lista+i)->date.anio, 
                (lista+i)->cp);
        }
    }
}
