#include <stdio.h>
int main(){
    int marks[] = {12,23,90,80};
    //int* ptr = &marks[0];
    int* ptr = marks;
    for (int i = 0; i < 4; i++)
    {
        printf("the mark at index %d is : %d\n",i,  marks[i]);
        printf("the mark at index %d is : %d\n", i, *ptr);
        ptr++;

    }
    
    return 0;
}