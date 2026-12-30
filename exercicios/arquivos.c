#include <stdio.h>

int main() {
    // Declaração e inicialização de um array (vetor) de inteiros
    int numeros[7] = {10, 20, 30, 40, 50, 60, 70}; // Inicialização com 6 elementos, mas o array tem tamanho 5
    
    // Acesso aos elementos pelo índice
    printf("Primeiro elemento: %d\n", numeros[0]);
    printf("Último elemento: %d\n", numeros[6]);
    
    // Modificação de elementos
    numeros[2] = 35;
    
    // Iteração através do array
    for(int i = 0; i < 7; i++) {
        printf("Posição %d: %d\n", i, numeros[i]);
    }
    
    return 0;
}