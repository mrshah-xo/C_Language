#include <stdio.h>
int main(){
    if(10){
        printf("hello im non zero so im visible to you 10\n");
    }
    if(10.0){
        printf("hello im non zero so im visible to you 10.0\n");
    }
    if('c'){
        printf("hello im non zero so im visible to you c\n");
    }
    if(0){
        printf("hello im non zero so im visible to you 0\n");
    }
    return 0;
}