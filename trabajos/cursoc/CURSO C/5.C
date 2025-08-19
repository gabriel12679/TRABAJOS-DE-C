#include <stdio.h>
int main()
{
    int num1,num2,num3,num4,suma,producto;
    printf("ingrese primer numero:");
    scanf("%i",&num1);
    printf("ingrese segundo numero:");
    scanf("%i",&num2);
    printf("ingrese tercer numero:");
    scanf("%i",&num3);
    printf("ingrese cuarto valor:");
    scanf("%i",&num4);
    suma=num1+num2;
    producto=num3*num4;
    printf("la suma de los dos primeros numeros es:");
    printf("%i \n",suma);
    printf("el producto del tercer y cuarto numero es:");
    printf("%i",producto);
    return 0;

}