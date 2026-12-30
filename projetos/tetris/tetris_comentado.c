#include <stdbool.h> // Habilita o tipo bool e os valores true e false.
#include <stdio.h> // Habilita printf e fgets para entrada e saida.
#include <stdlib.h> // Habilita rand e srand para sortear pecas.
#include <time.h> // Habilita time para iniciar a sequencia aleatoria.

#define ROWS 20 // Define a quantidade de linhas do tabuleiro.
#define COLS 10 // Define a quantidade de colunas do tabuleiro.

typedef struct { // Define o tipo que representa uma peca.
    int shape[4][4]; // Guarda o formato da peca em uma matriz 4 por 4.
    int x; // Guarda a coluna atual da peca no tabuleiro.
    int y; // Guarda a linha atual da peca no tabuleiro.
} Piece; // Finaliza a definicao do tipo Piece.

// Armazena os sete formatos de pecas, cada um representado por uma matriz 4 por 4.
static const int SHAPES[7][4][4] = {
    {{0, 0, 0, 0}, {1, 1, 1, 1}, {0, 0, 0, 0}, {0, 0, 0, 0}}, // Peca reta.
    {{1, 0, 0, 0}, {1, 1, 1, 0}, {0, 0, 0, 0}, {0, 0, 0, 0}}, // Peca em L.
    {{0, 0, 1, 0}, {1, 1, 1, 0}, {0, 0, 0, 0}, {0, 0, 0, 0}}, // Peca em L invertido.
    {{0, 1, 1, 0}, {0, 1, 1, 0}, {0, 0, 0, 0}, {0, 0, 0, 0}}, // Peca quadrada.
    {{0, 1, 1, 0}, {1, 1, 0, 0}, {0, 0, 0, 0}, {0, 0, 0, 0}}, // Peca em Z.
    {{0, 1, 0, 0}, {1, 1, 1, 0}, {0, 0, 0, 0}, {0, 0, 0, 0}}, // Peca em T.
    {{1, 1, 0, 0}, {0, 1, 1, 0}, {0, 0, 0, 0}, {0, 0, 0, 0}} // Peca em Z invertido.
}; // Finaliza a lista de formatos.

// Testa se a peca colidiria ao ser colocada nas coordenadas recebidas.
bool check_collision(int grid[ROWS][COLS], Piece p, int next_x, int next_y) {
    for (int r = 0; r < 4; r++) { // Percorre as linhas da matriz da peca.
        for (int c = 0; c < 4; c++) { // Percorre as colunas da matriz da peca.
            if (!p.shape[r][c]) continue; // Ignora as celulas vazias da peca.

            int gx = next_x + c; // Converte a coluna local para a coluna do tabuleiro.
            int gy = next_y + r; // Converte a linha local para a linha do tabuleiro.

            if (gx < 0 || gx >= COLS || gy >= ROWS) return true; // Detecta colisao com as bordas.
            if (gy >= 0 && grid[gy][gx] != 0) return true; // Detecta colisao com outra peca.
        } // Fecha o laco das colunas.
    } // Fecha o laco das linhas.
    return false; // Nao encontrou colisao.
} // Finaliza check_collision.

// Copia as partes ocupadas da peca para o tabuleiro fixo.
void lock_piece(int grid[ROWS][COLS], Piece p) {
    for (int r = 0; r < 4; r++) { // Percorre as linhas da peca.
        for (int c = 0; c < 4; c++) { // Percorre as colunas da peca.
            if (p.shape[r][c] && p.y + r >= 0 && p.y + r < ROWS && // Confere se a celula faz parte da peca e esta em uma linha valida.
                p.x + c >= 0 && p.x + c < COLS) { // Confere se a celula esta em uma coluna valida.
                grid[p.y + r][p.x + c] = p.shape[r][c]; // Grava a celula no tabuleiro.
            } // Fecha a verificacao dos limites.
        } // Fecha o laco das colunas.
    } // Fecha o laco das linhas.
} // Finaliza lock_piece.

// Remove as linhas preenchidas e devolve quantas foram removidas.
int clear_lines(int grid[ROWS][COLS]) {
    int cleared = 0; // Inicializa o contador de linhas removidas.

    for (int r = ROWS - 1; r >= 0; r--) { // Verifica as linhas de baixo para cima.
        bool full = true; // Assume que a linha esta cheia ate verificar suas celulas.
        for (int c = 0; c < COLS; c++) { // Percorre as colunas da linha atual.
            if (grid[r][c] == 0) { // Verifica se encontrou uma celula vazia.
                full = false; // Marca a linha como incompleta.
                break; // Interrompe a verificacao dessa linha.
            } // Fecha o teste de celula vazia.
        } // Fecha o laco das colunas.

        if (full) { // Executa apenas para uma linha totalmente preenchida.
            cleared++; // Conta a linha que sera apagada.
            for (int move_r = r; move_r > 0; move_r--) { // Move as linhas acima para baixo.
                for (int c = 0; c < COLS; c++) { // Percorre as colunas da linha movida.
                    grid[move_r][c] = grid[move_r - 1][c]; // Copia a celula da linha de cima.
                } // Fecha o laco das colunas movidas.
            } // Fecha o laco que move as linhas.
            for (int c = 0; c < COLS; c++) grid[0][c] = 0; // Limpa a linha superior.
            r++; // Reexamina a linha porque outra pode ter descido para ela.
        } // Fecha o tratamento da linha completa.
    } // Fecha o laco que verifica o tabuleiro.

    return cleared; // Devolve o total de linhas apagadas.
} // Finaliza clear_lines.

// Sorteia um formato e cria uma peca na parte superior do tabuleiro.
static Piece new_piece(void) {
    Piece p = {0}; // Inicializa a peca com todas as celulas vazias.
    int shape_index = rand() % 7; // Sorteia um dos sete formatos.
    p.x = COLS / 2 - 2; // Posiciona a peca horizontalmente perto do centro.

    for (int r = 0; r < 4; r++) { // Percorre as linhas do formato sorteado.
        for (int c = 0; c < 4; c++) { // Percorre as colunas do formato sorteado.
            p.shape[r][c] = SHAPES[shape_index][r][c]; // Copia o formato para a nova peca.
        } // Fecha o laco das colunas.
    } // Fecha o laco das linhas.
    return p; // Devolve a peca criada.
} // Finaliza new_piece.

// Tenta girar a peca no sentido horario, sem aceitar colisao.
static void rotate_piece(int grid[ROWS][COLS], Piece *p) {
    Piece rotated = *p; // Faz uma copia da peca para testar a rotacao.
    for (int r = 0; r < 4; r++) { // Percorre as linhas da matriz girada.
        for (int c = 0; c < 4; c++) { // Percorre as colunas da matriz girada.
            rotated.shape[r][c] = p->shape[3 - c][r]; // Calcula o valor da celula apos girar.
        } // Fecha o laco das colunas.
    } // Fecha o laco das linhas.

    if (!check_collision(grid, rotated, rotated.x, rotated.y)) { // Verifica se a rotacao cabe.
        *p = rotated; // Atualiza a peca somente se nao houver colisao.
    } // Fecha a verificacao da rotacao.
} // Finaliza rotate_piece.

// Desenha o tabuleiro e mostra a peca que ainda esta em movimento.
static void draw_board(int grid[ROWS][COLS], Piece p, int lines) {
    printf("\033[H\033[J"); // Limpa a tela do terminal.
    printf("TETRIS | Linhas: %d\n", lines); // Exibe o total de linhas apagadas.
    printf("+--------------------+\n"); // Desenha a borda superior.

    for (int r = 0; r < ROWS; r++) { // Percorre as linhas do tabuleiro.
        printf("|"); // Desenha a borda esquerda.
        for (int c = 0; c < COLS; c++) { // Percorre as colunas do tabuleiro.
            bool filled = grid[r][c] != 0; // Verifica se a posicao ja esta ocupada.
            int piece_r = r - p.y; // Encontra a linha correspondente dentro da peca.
            int piece_c = c - p.x; // Encontra a coluna correspondente dentro da peca.
            if (piece_r >= 0 && piece_r < 4 && piece_c >= 0 && piece_c < 4 && // Confere se a posicao esta dentro da matriz da peca.
                p.shape[piece_r][piece_c]) { // Confere se a peca ocupa essa posicao.
                filled = true; // Marca a posicao para desenhar a peca ativa.
            } // Fecha a verificacao da peca ativa.
            printf(filled ? "[]" : " ."); // Desenha um bloco ou uma celula vazia.
        } // Fecha o laco das colunas.
        printf("|\n"); // Desenha a borda direita e termina a linha.
    } // Fecha o laco das linhas.

    printf("+--------------------+\n"); // Desenha a borda inferior.
    printf("A: esquerda | D: direita | S: descer | W: girar | espaco: queda rapida | Q: sair\n"); // Mostra os comandos.
    printf("Digite um comando e pressione Enter: "); // Solicita uma acao ao jogador.
    fflush(stdout); // Exibe o pedido antes de aguardar a entrada.
} // Finaliza draw_board.

// Fixa a peca atual, limpa linhas e prepara outra peca.
static bool lock_and_spawn(int grid[ROWS][COLS], Piece *p, int *lines) {
    lock_piece(grid, *p); // Fixa a peca atual no tabuleiro.
    *lines += clear_lines(grid); // Apaga linhas completas e atualiza o placar.
    *p = new_piece(); // Cria a peca seguinte.
    return !check_collision(grid, *p, p->x, p->y); // Retorna false se a nova peca nao couber.
} // Finaliza lock_and_spawn.

// Inicia o programa e controla a partida.
int main(void) {
    int grid[ROWS][COLS] = {{0}}; // Cria o tabuleiro vazio.
    int lines = 0; // Inicia o contador de linhas removidas.
    bool game_over = false; // Indica se a partida terminou.
    char input[32]; // Reserva espaco para ler uma linha de entrada.

    srand((unsigned int)time(NULL)); // Inicia o sorteio usando o horario atual.
    Piece p = new_piece(); // Cria a primeira peca.

    while (!game_over) { // Repete enquanto a partida estiver ativa.
        draw_board(grid, p, lines); // Desenha a situacao atual.
        if (fgets(input, sizeof(input), stdin) == NULL) break; // Le o comando ou encerra se nao houver entrada.

        char command = input[0]; // Guarda a primeira tecla digitada.
        if (command == 'q' || command == 'Q') { // Verifica se o jogador quer sair.
            break; // Termina o laco da partida.
        } else if (command == 'a' || command == 'A') { // Verifica o comando para esquerda.
            if (!check_collision(grid, p, p.x - 1, p.y)) p.x--; // Move se nao houver colisao.
        } else if (command == 'd' || command == 'D') { // Verifica o comando para direita.
            if (!check_collision(grid, p, p.x + 1, p.y)) p.x++; // Move se nao houver colisao.
        } else if (command == 'w' || command == 'W') { // Verifica o comando para girar.
            rotate_piece(grid, &p); // Tenta girar a peca.
        } else if (command == 's' || command == 'S') { // Verifica o comando para descer.
            if (check_collision(grid, p, p.x, p.y + 1)) { // Testa se a peca esta bloqueada embaixo.
                game_over = !lock_and_spawn(grid, &p, &lines); // Fixa a peca e tenta criar outra.
            } else { // Executa quando existe espaco abaixo.
                p.y++; // Desce a peca uma linha.
            } // Fecha o movimento para baixo.
        } else if (command == ' ') { // Verifica o comando de queda rapida.
            while (!check_collision(grid, p, p.x, p.y + 1)) p.y++; // Desce ate encontrar um obstaculo.
            game_over = !lock_and_spawn(grid, &p, &lines); // Fixa a peca e tenta criar outra.
        } // Fecha a selecao do comando.
    } // Fecha o laco principal do jogo.

    draw_board(grid, p, lines); // Desenha o tabuleiro final.
    printf(game_over ? "Fim de jogo! Linhas completadas: %d\n" : // Escolhe a mensagem para fim de jogo.
                       "Jogo encerrado. Linhas completadas: %d\n", lines); // Exibe a mensagem e o total.
    return 0; // Indica que o programa terminou sem erro.
} // Finaliza main.
