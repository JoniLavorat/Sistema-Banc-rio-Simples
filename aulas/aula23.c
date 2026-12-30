#include<stdio.h>
#include<stdlib.h>

void Mostrarelementosarray (int *array, int tamanho){
    for (int  i = 0; i < tamanho; i++){
    printf("%d \n", array[i]);

    }
}

int main(){
    int cavalo = 99;
    int array[7] = {1, 2, 3, 4, 5, 6, 7};
    Mostrarelementosarray(array, 7);
    
  
    return 0;
}