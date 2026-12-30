#include <stdio.h>

int main()
{

    float x, y, z, media;

    printf("digite o primeiro numero:");
    scanf("%f", &x);
    printf("digite o segundo numero:");
    scanf("%f", &y);
    printf("digite o terceiro numero:");
    scanf("%f", &z);

    media = (x + y + z) / 3;

    printf("o valor calculado foi: %f\n", media);

    
}