#include<stdio.h>
#include<math.h>

int main(){
    int calcule;
    printf("Digite o primeiro numero: ");
    scanf("%d", &calcule);
    int calcule2;
    printf("Digite o segundo numero: ");
    scanf("%d", &calcule2);
    int soma = calcule + calcule2;
    int subtracao = calcule - calcule2;
    int multiplicacao = calcule * calcule2;
    float divisao = (float)calcule / (float)calcule2;
    printf("A soma é: %d\n", soma);
    printf("A subtração é: %d\n", subtracao);
    printf("A multiplicação é: %d\n", multiplicacao);
    printf("A divisão é: %.2f\n", divisao);




}