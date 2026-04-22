#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Tarea
{
    int TareaID;        //Numero autoincremental comenzando desde 1000
    char *Descripcion;  //
    int Duracion;       //Entre 10 - 100
}Tarea;

typedef struct Nodo
{
    Tarea T;
    Nodo *siguiente;
}Nodo;


Nodo *CrearListaVacia();

int main()
{
    Nodo *Start = CrearListaVacia();
    
    char Buff[100];

    getchar();
    return 0;
}

Nodo *CrearListaVacia()
{
    return NULL;
}