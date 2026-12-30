#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 5;

    // Reserva espaço para 5 inteiros no heap
    int *vetor = malloc(sizeof(int)* n);

    // Sempre confira se a alocação deu certo
    if (vetor == NULL) {
        printf("Erro ao alocar memoria.\n");
        return 1;
    }

    // Usa o bloco como um vetor comum
    for (int i = 0; i < n; i++) {
        vetor[i] = (i + 1) * 50;
        printf("%d ", vetor[i]);
    }
    printf("\n");

    // Libera a memória quando terminar de usar
    free(vetor);
    vetor = NULL;

    return 0;
}
