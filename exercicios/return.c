#include <stdio.h>

int validarNumero(int num) {
    if (num < 0) {
        printf("Número inválido: negativo.\n");
        return 0; // Indica falha
    }
    return 1; // Indica sucesso
}

int main() {
    int numero;
    
    printf("Digite um número positivo: ");
    scanf("%d", &numero);
    
    if (!validarNumero(numero)) {
        return 1; // Encerra o programa por erro
    }
    
    printf("Número válido: %d\n", numero);
    return 0; // Programa encerra normalmente
}