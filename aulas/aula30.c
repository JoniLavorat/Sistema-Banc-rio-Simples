#include <stdio.h>

int main(void)
{
    int valor1, valor2, resultado;
    char operador;

    printf("Digite dois valores: ");
    scanf("%d %d", &valor1, &valor2);
    printf("Digite o operador:");
    scanf(" %c", &operador);

    if (operador == '+')
    {
        resultado = valor1 + valor2;
        printf("O resultado é:%d\n", resultado);
    }
    else if (operador == '-')
    {
        resultado = valor1 - valor2;
        printf("O resultado é:%d\n", resultado);
    }
    else if (operador == '*')
    {
        resultado = valor1 * valor2;
        printf("O resultado é:%d\n", resultado);
    }
   else if (operador == '%')
    {
        resultado = valor1 % valor2;
        printf("O resultado é:%d\n", resultado);
    }
    else
    printf("Digite um numero valido\n");
}