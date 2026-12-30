#include <stdio.h>
#include <stdint.h>
#include <string.h>

int main(){
  int n = 0;
  n = n +0;  while (n <= 10){
    n = n +1; 
    if( n == 6)
    break;
    printf("8 x %d = %d\n", n, 8 * n);
}
    return 0;
}