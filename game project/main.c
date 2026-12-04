#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(0));
    int num = rand() % 100 + 1;
    int gn;//guessed number
    int sogn=0;//sum of guessed number
    do
    {
        printf("Guess any number: ");
        scanf("%d",&gn);
        if(gn<num){
            printf("the number is low\n");
           
        }
        else{
            printf("the number is high\n");}
        sogn++;
        } while (num!=gn);
    printf("Total number guessed : %d", sogn);
    return 0;
}