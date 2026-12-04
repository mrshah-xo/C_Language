#include <stdio.h>
int main(){
    int a= 1, b=0;
    printf("the value of a and b is %d\n", a&&b);// "AND" 1 and 1 = 1, 1 and 0 = 0, and 0 and 0 = 0
    printf("the value of a or b is %d\n", a||b);// "OR" 1 and 1 = 1, 1 and 0 = 1, and 0 and 0 = 0
    printf("the value of not(a)is %d\n", !a);//true ko false or false ko true are usee he not operator ketehe
    

    if(a||b){//if (a&&b) then the output will not come 0(false)so the loop will not run
        printf("the value is false 0\n");
    }

    if(a){
        if(b){
        printf("the value is false");
        }
    }
    return 0;
}