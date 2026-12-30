// Biblioteca usada para entrada e saida de dados, como printf e scanf.
#include <stdio.h>
// Biblioteca para manipulacao de textos; nao e usada neste programa.
#include<string.h>
// Biblioteca que disponibiliza a funcao sqrt para calcular raiz quadrada.
#include<math.h>

// Funcao que calcula a primeira raiz da equacao do segundo grau.
// Recebe os coeficientes a, b e c e devolve o resultado como inteiro.
int ForfumaX1(int a, int b, int c) {
    // Calcula o discriminante pela formula delta = b² - 4ac.
    int delta = b*b - 4*a*c;
    // Calcula a primeira raiz usando o sinal de adicao da formula de Bhaskara.
    int x1 = (-b + sqrt(delta)) / (2*a);
    

     // Devolve o valor calculado pela funcao.
     return x1;
}

// Funcao que calcula a segunda raiz da equacao do segundo grau.
// Recebe os coeficientes a, b e c e devolve o resultado como inteiro.
int ForfumaX2(int a, int b, int c) {
    // Calcula o discriminante pela formula delta = b² - 4ac.
    int delta = b*b - 4*a*c;
    
     // Calcula a segunda raiz usando o sinal de subtracao da formula de Bhaskara.
     int x2 = (-b - sqrt(delta)) / (2*a);

     // Devolve o valor calculado pela funcao.
     return x2;
}
// Funcao principal: o programa comeca sua execucao aqui.
int main() {
    // Declara as variaveis que armazenarao os coeficientes digitados.
    int a, b, c;
    // Pede ao usuario que informe os coeficientes a, b e c.
    printf("Informe a, b e c:");
    // Le tres numeros inteiros e guarda cada valor na variavel indicada.
    scanf("%d %d %d", &a, &b, &c);

    // Chama a funcao da primeira raiz e guarda o resultado em x1.
    float x1 = ForfumaX1(a, b, c);
    // Chama a funcao da segunda raiz e guarda o resultado em x2.
    float x2 = ForfumaX2(a, b, c);

    // Exibe na tela as duas raizes calculadas.
    printf("As raizes da equacao do segundo grau sao: x1 = %f e x2 = %f\n", x1, x2);


    
    // Encerra o programa indicando que terminou sem erro.
    return 0;
}