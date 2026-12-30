#include <stdio.h>
#include <string.h>

// Inicia a função principal do programa.
int main() {
    // Cria uma variável para guardar o nome do produto.
    char produto[30];

    // Cria variáveis para guardar os preços e a porcentagem de variação.
    float precoAnterior, precoAtual, variacao;

    // Cria uma variável para guardar a situação: aumento, redução ou estável.
    char situacao[15];

    // Pede ao usuário para digitar o nome do produto.
    printf("Digite o nome do produto: ");
    // Lê o texto digitado e guarda na variável produto.
    scanf("%s", produto);

    // Pede o preço anterior.
    printf("Digite o preco anterior: ");
    // Lê o valor do preço anterior e salva em precoAnterior.
    scanf("%f", &precoAnterior);

    // Pede o preço atual.
    printf("Digite o preco atual: ");
    // Lê o valor do preço atual e salva em precoAtual.
    scanf("%f", &precoAtual);

    // Verifica se o preço anterior é zero.
    // Se for zero, não dá para calcular a variação percentual.
    if (precoAnterior == 0) {
        // Mostra uma mensagem de erro.
        printf("Erro: o preco anterior nao pode ser zero para calcular a variacao.\n");
        // Encerra o programa com erro
        return 1;
    }

    // Calcula a variação percentual.
    variacao = ((precoAtual - precoAnterior) / precoAnterior) * 100;

    // Verifica se o preço atual é maior que o anterior.
    if (precoAtual > precoAnterior)
        // Se for maior, guarda a palavra AUMENTO na variável situacao.
        strcpy(situacao, "AUMENTO");
    // Se não for maior, verifica se o preço atual é menor que o anterior.
    else if (precoAtual < precoAnterior)
        // Se for menor, guarda REDUCAO.
        strcpy(situacao, "REDUCAO");
    // Se não for maior nem menor, então é igual.
    else
        // Guarda ESTAVEL.
        strcpy(situacao, "ESTAVEL");

    // Mostra o nome do produto.
    printf("\nProduto: %s", produto);
    // Mostra o preço anterior com duas casas decimais.
    printf("\nPreco Anterior: R$%.2f", precoAnterior);
    // Mostra o preço atual com duas casas decimais.
    printf("\nPreco Atual: R$%.2f", precoAtual);
    // Mostra a variação em percentual com duas casas decimais.
    printf("\nVariacao: %.2f%%", variacao);
    // Mostra a situação do produto.
    printf("\nSituacao: %s", situacao);

    // Termina o programa com sucesso.
    return 0;
}