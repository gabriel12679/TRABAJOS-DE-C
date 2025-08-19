#include <stdio.h>
#include <conio.h>
int main()
{
    int cantidad;
    float precio,importe;
    printf("ingrese el precio del articulo:;");
    scanf("%f",&precio);
    printf("cantidad de articulos a llevar:");
    scanf("%i",&cantidad);
    importe=precio*cantidad;
    printf("%f",importe);
    getch();
    return 0;
}