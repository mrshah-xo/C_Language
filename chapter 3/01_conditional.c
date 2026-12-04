#include <stdio.h>
int main(){
    int age;
    scanf("%d",&age);
    if(age<18){
        printf("you are not elegable for this content");
    }
    if(age>18){
        printf("you can watch this content!");
    }
    return 0;
}