#include <stdio.h>
int fibo(int n);

int fibo(int n){
    if (n==1 || n==2)
    {
        return n-1;
    }
    return fibo(n-1) + fibo(n-2);
    
}

int main(){
    int n=5;
    printf("the fibo series at %d is %d",n, fibo(n));
    return 0;
}