#include <stdio.h>
int main(){
    int sum = 0;
    int i = 1;
    do
    {
        sum+=i;
        i++; 
    } while (i<=10);
    
    printf("Sum of the natural number is:%d ",sum);
    
    return 0;
}