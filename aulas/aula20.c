#include<stdio.h>

int main(void){
    int num[5][4];
    for(int linha = 0; linha <5; linha++){
        for(int coluna = 0; coluna <4; coluna++){
            printf("Informe o valor da linha %d e coluna %d: ", linha+1, coluna+1);
            scanf("%d", &num[linha][coluna]);
        }
    }
        for(int linha = 0; linha <5; linha++){
        for(int coluna = 0; coluna <4; coluna++){
        printf("%3d ", num[linha][coluna]);

    }
printf("\n");

}
return 0;

}