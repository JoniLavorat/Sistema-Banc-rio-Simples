#include<stdio.h>
#include<stdlib.h>

void Mostrarelementosarray (int *array, int tamanho){
    if (array != NULL)
    for (int  i = 0; i < tamanho; i++){
    printf("%d ", array[i]);

    }
    else printf("é nulo!\n ");
}

int main(){
    int cavalo = 99;
    int array[7] = {1, 2, 3, 4, 5, 6, 7};
    Mostrarelementosarray(NULL, 7);
    
  
    return 0;
}