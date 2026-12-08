#include <stdio.h>
#include <string.h>
#include "funciones.h"

float validarFloatRango(float a, float b){
    float num;
    int val;
    do{
        val = scanf("%f",&num);
        while((getchar())!='\n');
        if (num < a || num > b || val != 1){
            printf("Error: el valor ingresado es incorrecto\n");
        }
    }while(num < a || num > b || val != 1);
    return num;
}

void leerCadena(char *cadena, int n){
    fgets(cadena,n,stdin);
    int len = strlen(cadena) - 1;
    cadena[len]='\0';
}

void crearLibro(Libro *libros, int *cont){
    printf("Ingrese los datos del libro: \n");
    libros[*cont].id = *cont;
    printf("Titulo: ");
    leerCadena(libros[*cont].titulo,100);
    printf("Autor: ");
    leerCadena(libros[*cont].autor,50);
    printf("Anio: ");
    libros[*cont].anio = validarFloatRango(1990,2026);
    libros[*cont].estado = 0;
    (*cont)++;
}

void imprimirLibro(Libro *libros, int cont){
    printf("ID\t\tTitulo\t\tAutor\t\tAnio\t\tDisponible\n");
    for (int i = 0; i < cont; i++)
    {
        printf("%d\t\t%s\t\t%s\t\t%d\t\t%s\n",libros[i].id,
                                                    libros[i].titulo,
                                                    libros[i].autor,
                                                    libros[i].anio,
                                                    (libros[i].estado == 0 ? "Si" : "No"));
    }
}

