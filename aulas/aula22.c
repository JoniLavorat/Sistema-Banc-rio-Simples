#include<stdio.h>

int main(void){
    int nome[3][3];
    
    for (int linha = 0; linha < 3; linha++){
        for (int coluna = 0; coluna < 3; coluna++){
        printf("Informe o valor da linha %d e coluna %d: ", linha+1, coluna+1);
        scanf("%d", &nome[linha][coluna]);
    }
} // fecha a leitura da matriz

printf("\nOs valores da matriz sao:\n");
for (int linha = 0; linha < 3; linha++){
    for (int coluna = 0; coluna < 3; coluna++){
        printf("%3d ", nome[linha][coluna]);
    }
    printf("\n");
}

return 0;
} // fecha o main

// VERSAO CORRETA PARA ESTUDO
// Esta versao esta comentada para nao interferir no programa acima.
// Remova os // das linhas para executar este exemplo.
//
// #include <stdio.h>
//
// int main(void) {
//     // Matriz com 3 linhas e 3 colunas para guardar numeros inteiros.
//     int valores[3][3];
//
//     // O primeiro for percorre as linhas.
//     for (int linha = 0; linha < 3; linha++) {
//         // O segundo for percorre as colunas da linha atual.
//         for (int coluna = 0; coluna < 3; coluna++) {
//             printf("Informe o valor da linha %d e coluna %d: ",
//                    linha + 1, coluna + 1);
//             scanf("%d", &valores[linha][coluna]);
//         }
//     }
//
//     // Depois de ler todos os valores, percorre a matriz para exibi-los.
//     printf("\nOs valores da matriz sao:\n");
//     for (int linha = 0; linha < 3; linha++) {
//         for (int coluna = 0; coluna < 3; coluna++) {
//             printf("%3d ", valores[linha][coluna]);
//         }
//         // Quebra a linha depois de exibir as tres colunas.
//         printf("\n");
//     }
//
//     return 0;
// }

