#include <stdio.h>

int main(void) {
    int idade;

    printf("Digite sua idade: ");
    if (scanf("%d", &idade) != 1) {
        printf("Entrada inválida. Digite um número inteiro.\n");
        return 1;
    }

   if (idade >= 18 && idade < 65) {
    printf("Você está na idade adulta.\n");
} else {
    printf("Você é jovem ou idoso.\n");
}

    if (idade < 65) {
        printf("Adulto.\n");
    } else {
        printf("Idoso.\n");
    }

    return 0;
}