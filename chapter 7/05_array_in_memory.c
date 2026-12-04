#include <stdio.h>
int main(){
    int marks[5];//reserve space to store 5 int

    printf("Enter the marks of 5 students :\n ");


    for (int i = 0; i < 5; i++)
    {
        scanf("%d",&marks[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        printf("the value of mark at index %d is %u\n",i, &marks[i]);
    }
    return 0;
}