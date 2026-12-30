#include <stdio.h>
#include<string.h>


int main(void) {
    char escolha[5];
    printf("Voce quer continuar? (sim/nao): ");
    gets(escolha);
    if (strcmp(escolha, "sim") == 0) {
        printf("Voce escolheu continuar\n");
    } else if (strcmp(escolha, "nao") == 0) {
        printf("Voce escolheu nao continuar\n");
    } else {
        printf("Escolha invalida\n");}
    
    return 0;
}