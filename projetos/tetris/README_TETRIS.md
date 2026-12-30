# Tetris em C

Uma versao simples de Tetris para terminal, escrita em C padrao. O jogo funciona por turnos: digite um comando e pressione Enter para executar cada movimento.

## Arquivos

- `tetris_comentado.c`: codigo do jogo com explicacoes em portugues.
- `../../tetris-em-c/tetris.c`: versao principal mantida no projeto Git independente.

## Compilar e executar

No macOS ou Linux, abra o terminal nesta pasta e execute:

```sh
clang -std=c11 -Wall -Wextra -Wpedantic tetris_comentado.c -o tetris
./tetris
```

Com GCC, substitua `clang` por `gcc`.

## Controles

- `A`: mover a peca para a esquerda.
- `D`: mover a peca para a direita.
- `W`: girar a peca no sentido horario.
- `S`: descer uma linha.
- `Espaco`: queda rapida ate encontrar um obstaculo.
- `Q`: sair.

Pressione Enter depois de cada comando. A peca nao cai sozinha enquanto o jogo espera a entrada.
