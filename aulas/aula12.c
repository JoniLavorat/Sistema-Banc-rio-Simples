// Inclui a biblioteca padrão de entrada e saída para usar funções como printf.
#include<stdio.h>

// Define o início da função principal do programa.
int main(void){
    // Declara uma variável inteira chamada x e atribui o valor 3 a ela.
    int x = 15;

    // Declara uma variável do tipo char chamada c e atribui o caractere 'a' a ela.
    char c = 'a';

    // Declara um vetor de 3 posições inteiras e inicializa seus elementos com 1, 2 e 3.
    int y[3] = {1, 2, 3};

    // Declara um ponteiro para inteiro chamado p.
    int *p;

    // Faz o ponteiro p guardar o endereço de memória da variável x.
    p = &x;

    // Acessa o valor armazenado no endereço guardado por p e imprime o valor como inteiro.
    printf("%d\n", *p);

    printf("O numero que esta no ponteiro é esse aqui:%d\n", *p);

    // Indica que o programa terminou sem erros.
    return 0;

// Fecha o bloco da função principal.
}