#include <stdio.h>
int main(){
    char ch = 'A';
    printf("the character is %c\n", ch);
    printf("the value of char is: %d\n",ch);//ascii table
    //97,122
    if(ch>=97 && ch<=122){
        printf("the char is lowercase");
    }
    else{
        printf("the char is capital");
    }
    return 0;
}