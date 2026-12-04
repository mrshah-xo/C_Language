#include <stdio.h>
// function prototype
int sum(int , int);

//function defination
    int sum(int x,int y){
    //printf("The sum is %d", x+y);
    return x+y;
}

int main()
{
    int a = 12;
    int b = 13;
    int c = sum(a,b);//function call
    printf("the sum of the number is: %d", c);
    //printf("the sum is: %d", c); // if you want to repeat the task it is hard  to manage the code so we use the function
    return 0;
}