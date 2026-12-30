#include <stdio.h>

int main(void) {
    int escolha;

    do {
        printf("Digite um numero de 1 a 9: ");
        scanf("%d", &escolha);

        if (escolha < 1 || escolha > 9) {
            printf("Numero invalido. Digite um numero de 1 a 9\n");
        } else {
            printf("Voce escolheu: %d\n", escolha);
        }
    } while (escolha < 1 || escolha > 9);

    return 0;
}