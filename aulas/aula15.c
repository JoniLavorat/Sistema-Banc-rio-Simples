#include <stdio.h>
#include<string.h>


int main(void) {
    char nome[100] = "Jone Lavorat";
    nome[3] = 'i';
    //  strcpy(nome,"Walter");
    strcat(nome, "o");
   
    printf("O nome é %s\n", nome);
    
    return 0;
}