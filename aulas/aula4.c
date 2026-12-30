#include <stdio.h>
#include <stdint.h>


int main (){
int idade;
int ano_atual;



printf("Digite sua idade: ");
scanf("%d", &idade);

printf("Digite o ano atual: ");
scanf("%d", &ano_atual);

int ano_nascimento = ano_atual - idade;

printf("O seu ano de nascimento é de %d\n", ano_nascimento);
return 0;


    
}
