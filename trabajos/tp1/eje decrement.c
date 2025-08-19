/*Escribe un programa que pida al usuario que ingrese un número y luego cuente desde 1 hasta ese
número, mostrando cada número en pantalla. Utiliza una estructura while para lograr esto.
*/

#include <stdio.h>
int main()
{
    int num;
    printf ("ingrese un numero:");
    scanf ("%i", &num);
    int contador = num;
    while (contador > 0)
    {
        printf ("%i ",contador);
        contador -=1;
    }
    return 0;
}