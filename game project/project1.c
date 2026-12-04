#include <stdio.h>
int main(){
    int i, guess;
    printf("enter your guess number!:\n");
    scanf("%d",&guess);
    for (int i = 0; i <= 100; i++)
    {
        if(guess>i){
            printf("the number is high");
            break;
        }
        else{
            printf("the number is low");
            break;
        }
        while (guess==i)
        {
            printf("your guess is right");
        }
        
    }
    return 0;
}