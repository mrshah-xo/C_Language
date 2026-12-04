#include <stdio.h>
int main(){
    int n, i=1 ;
    printf("Enter the limit of natural number:");
    scanf("%d",&n);
    do
    {
        printf("Natural Numbers are: %d\n",i);
        i++;
    } while (i<=n);
    return 0;
}