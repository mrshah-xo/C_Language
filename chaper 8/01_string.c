#include <stdio.h>
int main(){
    int str[]= {'a','b','c',\0};
    printf("the str %c", str[0]);
    return 0;
}