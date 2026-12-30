#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<math.h>

typedef struct Raizes
{
    int x1;
    int x2;
}Raizes;



int main(){
    Raizes teste;
    Raizes *pont = &teste;

    (*pont).x1 = 1;
    pont->x1 = 1;
    printf("%d %d\n");
    return 0;


}