#include <stdio.h>
#include<string.h>


int main(void) {
   printf("infomrme a quantidade de alunos: \n");
    int quantidade;
    scanf("%d", &quantidade);
    printf("Nota do aluno %d: ", quantidade);
    int notas[quantidade];

    for (int i = 0; i < quantidade; i++) {
        printf("Nota do aluno %d: ", i + 1);
        scanf("%d", &notas[i]);
}
  
    for (int i = 0; i <quantidade; i++) {
        printf("aluno %d: %d\n", i+1, notas[i]);
    }
    return 0;
}