#include <stdio.h>
#include <stdint.h>
#define PI 3.1415

int main(){
    int minha_idade = 33;
    char minha_nota = 'A';
    float minha_altura = 1.75;
    const float pi = 3.14;
    

    printf(" Idade: %d\n minha_nota: %c\n minha_altura: %f\n", minha_idade, minha_nota, minha_altura);
    
    minha_idade = 34;
    minha_nota = 'B';
    minha_altura = 1.80;
    printf(" Idade: %d\n minha_nota: %c\n minha_altura: %.f\n o numero de PI é:%f\n", minha_idade, minha_nota, minha_altura, PI);
    
    
    return 0;


}