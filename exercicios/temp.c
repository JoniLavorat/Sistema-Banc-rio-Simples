#include <stdio.h>

// A função main() é o ponto de entrada do programa.
// Todo programa em C começa por ela.
int main() {
    // float = tipo de variável para números com casas decimais.
    // Aqui guardamos a temperatura digitada e o resultado da conversão.
    float temperatura, convertida;

    // char = tipo de variável para armazenar um único caractere.
    // Aqui guarda a escala: 'C' ou 'F'.
    char escala;

    // printf() mostra uma mensagem na tela.
    printf("Digite a temperatura: ");

    // scanf() lê o valor digitado pelo usuário e guarda na variável temperatura.
    // %f significa que o valor é um número decimal.
    // &temperatura indica onde essa variável está na memória.
    scanf("%f", &temperatura);

    // Pergunta ao usuário qual escala foi usada.
    printf("Digite a escala (C para Celsius, F para Fahrenheit): ");

    // Lê um caractere informado pelo usuário.
    // O espaço antes de %c serve para ignorar qualquer quebra de linha ou espaço anterior.
    scanf(" %c", &escala);

    // if = se a condição for verdadeira, execute o bloco.
    // Verifica se a escala é Celsius, tanto em maiúsculas quanto minúsculas.
    if (escala == 'C' || escala == 'c') {
        // Fórmula para converter Celsius para Fahrenheit:
        // F = (C * 9 / 5) + 32
        convertida = (temperatura * 9.0 / 5.0) + 32.0;

        // Exibe o resultado final no formato:
        // temperatura + sinal da escala = resultado + outra escala
        printf("%.2f°C = %.2f°F\n", temperatura, convertida);
    }
    // else if = senão, se a condição for verdadeira, execute este bloco.
    // Verifica se a escala é Fahrenheit.
    else if (escala == 'F' || escala == 'f') {
        // Fórmula para converter Fahrenheit para Celsius:
        // C = (F - 32) * 5 / 9
        convertida = (temperatura - 32.0) * 5.0 / 9.0;

        // Mostra o resultado da conversão.
        printf("%.2f°F = %.2f°C\n", temperatura, convertida);
    }
    // Se a escala digitada não for nem C nem F, cai no bloco else.
    else {
        // Mensagem de erro para usuário.
        printf("Escala inválida!\n");

        // return 1 indica que o programa terminou com erro.
        return 1;
    }

    // return 0 indica que o programa terminou com sucesso.
    return 0;
}
