#include <stdio.h>
int main(){
    int marks[] = {9, 8, 7};//reserve space to store 5 int

    for (int i = 0; i < 3; i++)
    {
        printf("the value of mark at index %d is %d\n",i, marks[i]);
    }
    return 0;
}