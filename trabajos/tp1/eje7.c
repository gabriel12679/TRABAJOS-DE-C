/*Escribe un programa que pida al usuario que ingrese un número y luego cuente desde 1 hasta ese
número, mostrando cada número en pantalla. Utiliza una estructura while para lograr esto 
Modifica el ejercicio anterior para que utilice un ciclo do while en lugar de un ciclo while. ¿Cuál es
la diferencia  Modifica el ejercicio anterior para que utilice un ciclo for. ¿Cuál es la diferencia?*/

#include <stdio.h>
int main()
{
    int num;
    printf ("ingrese un numero:");
    scanf ("%i", &num);
    for (int contador =0;contador <=num; contador ++)
    {
        printf ("%i ",contador);
    }
    return 0;
}