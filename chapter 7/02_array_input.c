#include <stdio.h>
int main(){
    int marks[5];//reserve space to store 5 int

    printf("Enter the marks of 5 students :\n ");

    // scanf("%d",&marks[0]);
    // scanf("%d",&marks[1]);
    // scanf("%d",&marks[2]);
    // scanf("%d",&marks[3]);
    // scanf("%d",&marks[4]);

    for (int i = 0; i < 5; i++)
    {
        scanf("%d",&marks[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        printf("the value of mark at index %d is %d\n",i, marks[i]);
    }

    

    // we can go till [89] 0 to 89 
    printf("marks of 0 is: %d \nand the marks of 2 is: %d",marks[0], marks[1]);
    return 0;
}