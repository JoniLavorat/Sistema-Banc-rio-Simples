#include<stdio.h>



int main(void){
printf("Informe a quantidade de disciplinas:");
int disciplinas;
scanf("%d", &disciplinas);

printf("Informe a quantidade de alunos:");
int alunos;
scanf("%d", &alunos);
    int num[disciplinas][alunos];
    for(int linha = 0; linha < disciplinas; linha++){
        for(int coluna = 0; coluna < alunos; coluna++){
            printf("Na disciplina %d escreva a nota do aluno %d: ", linha+1, coluna+1);
            scanf("%d", &num[linha][coluna]);
        }
    }
        for(int linha = 0; linha <5; linha++){
        for(int coluna = 0; coluna <4; coluna++){
        printf("disciplina %d, aluno %d: %d \n ",linha +1, coluna +1, num[linha][coluna]);

    }
printf("\n");

}
return 0;

}