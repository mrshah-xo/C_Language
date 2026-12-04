#include <stdio.h>
int main(){
    int i=0;
    i = i +10;
    printf("the value of i is: %d\n", i);//10
    printf("the value of i is: %d\n", i++);//10
    printf("the value of i is: %d\n", ++i);//12

    //i+=2 //same is i = i + 2

    //i++ prints i first and then increments it
    //++i prints i first and then increments it (post increment operator)
    return 0;
}