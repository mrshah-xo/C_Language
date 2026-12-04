#include <stdio.h>
int main(){
    int a,b,c,d;
    printf("Enter the first number\n");
    scanf("%d", &a);
    printf("Enter the second number\n");
    scanf("%d", &b);
    printf("Enter the third number\n");
    scanf("%d", &c);
    printf("Enter the fourth number\n");
    scanf("%d", &d);
    
    if(a>b && a>c && a>d){
        printf("first number is gratest among all");
    }
    else if(b>a && b>c && b>d){
        printf("second number is gratest among all");
    }
    else if(c>a && c>b && c>d){
        printf("third number is gratest among all");
    }
    else if(d>a && d>b && d>c){//you can also use else only
        printf("fourth number is gratest among all");
    }
    return 0;
}