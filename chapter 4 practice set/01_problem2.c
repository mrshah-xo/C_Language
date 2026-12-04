#include <stdio.h>
int main(){
    int n = 10;
    //printf("Enter any number:\n");
    //scanf("%d\n",&n);
    for (int i = 10; i; i--)
    {
        printf("%d X %d =%d \n", n, i, n*i);
    }
    
    return 0;
}