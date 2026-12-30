#include <stdio.h>

int main(void) {
    double carga_c = 15.0;   // ΔQ em coulombs (C)
    double tempo_s = 60.0;   // Δt em segundos (s)

    if (tempo_s <= 0.0) {
        printf("O tempo deve ser maior que zero.\n");
        return 1;
    }

    double corrente_a = carga_c / tempo_s;
    printf("Corrente: %.4f A\n", corrente_a);
    return 0;
}
