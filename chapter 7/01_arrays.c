#include <stdio.h>
int main(){
    int marks[90];//reserve space to store 90 int

    marks[0] = 50;
    marks[1] = 93;
    // we can go till [89] 0 to 89 
    printf("marks of 0 is: %d and the marks of 2 is: %d",marks[0], marks[1]);
    return 0;
}