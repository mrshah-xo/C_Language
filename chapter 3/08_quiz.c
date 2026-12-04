#include <stdio.h>
int main(){
    int a;
    printf("enter your marks:");
    scanf("%d",&a);

    //90>100? printf("A"):printf("B");
    if(a<=100 && a>=90){
        printf("A");
    }
    else if(a<=100 && a>=80){
        printf("B");
    }
    else if(a<=100 && a>=70){
        printf("C");
    }
    else if(a<=100 && a>=60){
        printf("D");
    }
    else{
        printf("F");
    }
    return 0;
}