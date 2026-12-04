#include <stdio.h>
int main(){
    int a=2;
    int b=3;
    int c= a+b;
    printf("the value of a is %d, the value of b is %d and the sum is: %d\n", a,b,c);
    //modulus operator is use to get the remainder
    printf("the remainder when we divide a by b is: %d", a%b);
    // this does not work for exponential 
    // int d= a^b this is not the power of the a and b
    // to use this you should use <math.h>
    return 0;
}