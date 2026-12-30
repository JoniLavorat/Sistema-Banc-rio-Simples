#include <stdio.h>
#include <stdint.h>
#include <string.h>

int main(){
  char nome[100];
  char sobrenome[100];
  printf("Digite seu nome: ");
  fgets(nome, 100, stdin);
  
  printf("Olá, %s %s! Bem-vindo ao programa.\n", nome, sobrenome);
  
    
    
    return 0;


}