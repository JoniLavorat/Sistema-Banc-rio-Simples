#include <stdio.h>

int main(void) {
    int idade;
    int renda;

    printf("Digite sua idade: ");
    if (scanf("%d", &idade) != 1) {
        printf("Entrada inválida. Digite um número inteiro para a idade.\n");
        return 1;
    }

    printf("Digite sua renda mensal: ");
    if (scanf("%d", &renda) != 1) {
        printf("Entrada inválida. Digite um número inteiro para a renda.\n");
        return 1;
    }

    if (idade >= 18 && renda >= 2000) {
        printf("Aprovado para o cartão de crédito premium.\n");
    } else if (idade >= 18 && renda >= 1000) {
        printf("Aprovado para o cartão de crédito básico.\n");
    } else {
        printf("Não aprovado para cartão de crédito.\n");
    }

    return 0;
}
