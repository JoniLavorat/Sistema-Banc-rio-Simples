#include <stdio.h>
#include <stdint.h>
#include <string.h>

int main(){
  int escolha = 1;
    while (escolha != 2){ 
    printf("1 continuar\n2 sair\n");
    printf("Digite sua escolha: ");
    scanf("%d", &escolha);
    printf("Você escolheu: %d\n", escolha);
   
    
}
    return 0;
}