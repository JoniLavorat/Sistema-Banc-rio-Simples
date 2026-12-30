#include <stdio.h>
#include <stdint.h>
#include <string.h>

int main(){
  int escolha;
  printf("o que deseja? \n1 - Bom dia\n2 - Boa tarde\n3 - Boa noite\n");
  scanf("%d", &escolha);
  /* if (escolha == 1){
    printf("Bom dia!\n");
  }  if (escolha == 2){
    printf("Boa tarde!\n");
  }  if (escolha == 3){
    printf("Boa noite!\n");
  } else {
        printf("Opção inválida!\n");
  }
        */
    (escolha == 1) ? printf("Bom dia!\n") : (escolha == 2) ? printf("Boa tarde!\n") : (escolha == 3) ? printf("Boa noite!\n") : printf("Opção inválida!\n");
    return 0;
}