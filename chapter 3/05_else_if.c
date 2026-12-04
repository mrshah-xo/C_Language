#include <stdio.h>
int main(){
    int age;
    scanf("%d",&age);

    if(age>60){
        printf("Time Over");
    }
    else if(age>18){
        printf("you are not elegable for this content");
    }
    else if(age==18){
        printf("focus on your carrrer");
    }
    else{
        printf("Watch it on yt");
    }
    return 0;
}