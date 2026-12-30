#include <stdio.h>

struct Resultado {
    int soma;
    int produto;
    int diferenca;
};

// A função retorna uma struct
struct Resultado calcular(int a, int b) {
    struct Resultado r;
    r.soma = a + b;
    r.produto = a * b;
    r.diferenca = a - b;
    return r;
}

int main() {
    struct Resultado r = calcular(10, 5);
    
    printf("Soma: %d\n", r.soma);
    printf("Produto: %d\n", r.produto);
    printf("Diferença: %d\n", r.diferenca);
    
    return 0;
}