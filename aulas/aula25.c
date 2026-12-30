#include <stdio.h>
#include <string.h>
#include <math.h>

typedef struct raizes
{
    int x1;
    int x2;
} raizes;


int main()
{
    raizes teste;
   raizes *pont = &teste;

   (*pont).x1 = 1;
};
    
