#include <stdio.h>
int main()
{
    int num1,num2,num3,num4,suma,promedio;
    printf("ingrese primer numero:");
    scanf("%i",&num1);
    printf("ingrese segundo numero:");
    scanf("%i",&num2);
    printf("ingrese tercer numero:");
    scanf("%i",&num3);
    printf("ingrese cuarto valor:");
    scanf("%i",&num4);
    suma=num1+num2+num3+num4;
    promedio=suma/4;
    printf("la suma de los cuatros numeros es:");
    printf("%i \n",suma);
    printf("el promedio es:");
    printf("%i",promedio);
    return 0;
}