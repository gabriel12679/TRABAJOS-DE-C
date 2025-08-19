#include <stdio.h>

int main() {
    double num1, num2, resultado;
    char op;

    printf("Calculadora simple (+ - * /)\n");
    printf("Ingrese primer numero: ");
    scanf("%lf", &num1);
    printf("Ingrese operador: ");
    scanf(" %c", &op);
    printf("Ingrese segundo numero: ");
    scanf("%lf", &num2);

    switch(op) {
        case '+': resultado = num1 + num2; break;
        case '-': resultado = num1 - num2; break;
        case '*': resultado = num1 * num2; break;
        case '/':
            if (num2 != 0) resultado = num1 / num2;
            else {
                printf("Error: division por cero\n");
                return 1;
            }
            break;
        default:
            printf("Operador invalido\n");
            return 1;
    }

    printf("Resultado: %.2lf\n", resultado);
    return 0;
}
