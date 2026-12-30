// biblioteca que faz o scanf e printf
#include <stdio.h>  

// o codigo começa aqui
int main() {
// variavel definida de numero flutuante
double preco = -1;
double total = 0;
// inicio do laço, enquanto os numeros que estão sendo adicionados não é 0, ele adiciona valores.
while (preco != 0)
{
    // aqui a mensagem é exibida para o usuário.
    printf("Digite o preco do produto (ou 0 para encerrar): ");
    // aqui o usuário interage com o programa, onde o & procura a variável 'preco', definida no double.
    scanf("%lf", &preco);
// aqui é onde a soma acontece, os valores vao sendos somados até o usuário incluir o 0, ai para o programa.
    total = total + preco;
}
// aqui é exibido quando o o usuário digita 0, por isso está fora do laço. o %.2f exibe duas casas decimais em float. 
printf("Total da compra: %.2f\n", total);


    return 0;
}