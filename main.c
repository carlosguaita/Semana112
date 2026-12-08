#include <stdio.h>
#include "funciones.h"

int main (int argc, char *argv[]) {
    Libro libros[10];
    int cont=0;
    int opc, opc2;

    do{
        printf("Seleccione una opcion:\n");
        printf("1.Ingresar libro\n");
        printf("2.Imprimir libros\n");
        printf(">> ");
        opc = validarFloatRango(1,2);
        switch (opc)
        {
        case 1:
            crearLibro(libros,&cont);
            break;
        case 2:
            imprimirLibro(libros,cont);
            break;
        default:
            break;
        }
        printf("Desea seleccionar otra opcion 1.Si/2.No\n");
        opc2 = validarFloatRango(1,2);
    }while(opc2==1);
    return 0;
}