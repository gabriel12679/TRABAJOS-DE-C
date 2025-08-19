#include <stdio.h>

int main()
{
    int num1,num2,suma,producto;
    printf("ingrese primer numero:");
    scanf("%i",&num1);
    printf("ingrese segundo numero:");
    scanf("%i",&num2);
    suma=num1+num2;
    producto=num1*num2;
    printf("la suma de los dos numeros es:");
    printf("%i",suma);
    printf("\n");
    printf("la multiplicacion de los dos numeros es:");
    printf("%i",producto);
    return 0;
}