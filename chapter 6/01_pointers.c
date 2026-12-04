#include <stdio.h>
int main(){
    int i= 72;
    int k = 89;
    int* j= &i; // j is the pointer pointing to i means storing the address of the i (integer pointer)
    printf("the address of i is: %u\n", &i);
    printf("the address of k is: %u\n", &k);
    printf("the address of j is: %u\n", j);

    printf("the value at address of i is %d\n", *(&i));
    printf("the value at address of j is %d\n", *(&j));


    return 0;
}