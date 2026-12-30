#include <stdio.h>

int main()
{

    long long numero, multiplicador;
    long long continuar = 1;

    while (continuar == 1)
    {
        printf("Digite um numero:");

        if (scanf("%lld", &numero) != 1)

        {
            printf("Desculpe, digite apenas numeros!\n");
            while (getchar() != '\n')
                ;
            continue;
        }
        if (getchar() != '\n')
        {
            printf("Desculpe, digite apenas numeros!\n");
            while (getchar() != '\n')
                ;
            continue;
        }

        printf("Ate qual multiplicador voce quer calcular? ");

        if (scanf("%lld", &multiplicador) != 1)
        {
            printf("Desculpe, digite apenas numeros!\n");
            while (getchar() != '\n')
                ;
            continue;
        }
        if (getchar() != '\n')
        {
            printf("Desculpe, digite apenas numeros!\n");
            while (getchar() != '\n')
                ;
            continue;
        }

        if (multiplicador > 0)
        {
            for (long long i = 1; i <= multiplicador; i++)
            {
                long long resultado = numero * i;
                printf("%lld x %lld = %lld\n", numero, i, resultado);
            }
        }

        else

            printf("O multiplicador deve ser maior que 0\n");
        while (1)
        {
            printf("\nDeseja calcular outra tabuada? (1 - Sim / 0 - Nao): ");
            if (scanf("%lld", &continuar) != 1 || getchar() != '\n')
            {
                printf("Opcao invalida! Digite apenas 1 ou 0.\n");
                while (getchar() != '\n')
                    ;
                continue;
            }

            if (continuar == 1 || continuar == 0)
            {
                break;
            }

            printf("Opcao invalida! Digite apenas 1 ou 0.\n");
        }
    }

    printf("Saindo do programa...\n");
    return 0;
}
