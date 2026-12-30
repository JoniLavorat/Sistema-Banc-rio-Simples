#include <stdio.h>
#include <stdint.h>
#include <math.h>

int main(){
    // delta = b² - 4ac
    // x =(-b +- raiz de delta)/2a
    int a, b, c;
    printf("Digite os valores de a, b e c: ");
   scanf("%d %d %d", &a, &b, &c);
    int delta = (b*b) - (4*a*c);
    int x1 = (-b + sqrt(delta)) / (2*a);
    int x2 = (-b - sqrt(delta)) / (2*a);
    printf("as raizes são: %d e %d\n", x1, x2);
  
    
    
    return 0;


}