// Inclui a biblioteca padrão de entrada e saída usada pelas funções scanf e printf.
#include <stdio.h>

// Define o início da função principal do programa.
int main(void){
    // Declara n com o valor inicial 10 e declara contador sem valor inicial.
    int n = 10, contador;

    // Lê um número inteiro digitado pelo usuário e o guarda na variável n.
    scanf("%d", &n);

    // Inicializa contador em 0; repete enquanto contador for menor ou igual a 10; incrementa 1 a cada passagem.
    for(contador = 0; contador <= 10 ; contador = contador+1){
        // Exibe a frase na tela e passa para a próxima linha.
        printf("eu adoro programar\n");
    }

    // Indica que o programa terminou sem erros.
    return 0;

// Fecha o bloco da função principal.
}