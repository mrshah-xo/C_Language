#include <stdio.h>
void fibo(){
    int a =7, b=14, c;
    printf("%d\n%d\n",a , b);
    for (int i = 3; i <= 10; i++)
    {
        c=a+b;
        printf("%d\n",c);
        a=b;
        b=c;
    }
}
int main(){
    fibo();
    return 0;
}