#include <stdio.h>  // Disponibiliza printf e fflush para exibir e atualizar o texto no terminal.
#include <unistd.h> // Disponibiliza sleep, que pausa a execução por alguns segundos.

#define esperar(segundos) sleep(segundos) // Permite chamar sleep usando o nome esperar.

void estadoSemaforo(const char *cor, int tempo) { // Mostra uma cor e faz a contagem regressiva pelo tempo informado.
    for (int restante = tempo; restante > 0; restante--) { // Começa no tempo inicial e diminui um segundo por repetição.
        printf("\r%s - %d s restantes", cor, restante); // \r volta ao começo da linha; %s e %d exibem cor e segundos.
        fflush(stdout); // Força a exibição imediata do texto, sem esperar por uma nova linha.
        esperar(1); // Aguarda um segundo antes de atualizar a contagem.
    } // Encerra o laço quando a contagem chega a zero.

    printf("\r%s - 0 s restantes\n", cor); // Exibe o zero e pula para a próxima linha ao fim da contagem.
} // Encerra a função que exibe uma etapa do semáforo.

int main(void) { // Ponto de entrada: a execução do programa começa aqui.
    while (1) { // Repete o ciclo continuamente; 1 é sempre verdadeiro.
        estadoSemaforo("\033[32mVERDE\033[0m", 10); // Exibe VERDE em verde por 20 segundos; \033 inicia a sequência de cor.
        estadoSemaforo("\033[33mAMARELO\033[0m", 2); // Exibe AMARELO em amarelo por 2 segundos.
        estadoSemaforo("\033[31mVERMELHO\033[0m", 10); // Exibe VERMELHO em vermelho por 10 segundos.
    } // Fecha o ciclo infinito; use Ctrl+C no terminal para interromper o programa.

    return 0; // Indicaria encerramento normal, mas não é alcançado por causa do while infinito.
} // Encerra a função principa.l