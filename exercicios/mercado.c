#include <stdio.h>

#define TAM 10

typedef struct {
    char nome[30];
    float preco;
} Produto;

void imprimir(Produto vetor[]) {
    for(int i = 0; i < TAM; i++) {
        printf("%-25s R$ %.2f\n", vetor[i].nome, vetor[i].preco);
    }
}

void bubbleSortCrescente(Produto vetor[]) {
    Produto temp;

    for(int i = 0; i < TAM - 1; i++) {
        for(int j = 0; j < TAM - i - 1; j++) {
            if(vetor[j].preco > vetor[j + 1].preco) {
                temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }
}

void bubbleSortDecrescente(Produto vetor[]) {
    Produto temp;

    for(int i = 0; i < TAM - 1; i++) {
        for(int j = 0; j < TAM - i - 1; j++) {
            if(vetor[j].preco < vetor[j + 1].preco) {
                temp = vetor[j];
                vetor[j] = vetor[j + 1];
                vetor[j + 1] = temp;
            }
        }
    }
}

int main() {

    Produto produtos[TAM] = {
        {"Caderno Criativo", 15.99},
        {"Caneca Estelar", 8.50},
        {"Luminaria Lunar", 22.30},
        {"Chaveiro Nuvem", 5.75},
        {"Garrafa Aventura", 12.40},
        {"Marcador Arco-iris", 3.99},
        {"Estojo Galactico", 18.90},
        {"Bloco de Ideias", 7.20},
        {"Bolsa Pequena", 10.00},
        {"Fone Sonoro", 25.60}
    };

    Produto crescente[TAM];
    Produto decrescente[TAM];

    for(int i = 0; i < TAM; i++) {
        crescente[i] = produtos[i];
        decrescente[i] = produtos[i];
    }

    printf("=== PRECOS ORIGINAIS ===\n");
    imprimir(produtos);

    bubbleSortCrescente(crescente);

    printf("\n=== ORDEM CRESCENTE ===\n");
    imprimir(crescente);

    bubbleSortDecrescente(decrescente);

    printf("\n=== ORDEM DECRESCENTE ===\n");
    imprimir(decrescente);

    return 0;
}