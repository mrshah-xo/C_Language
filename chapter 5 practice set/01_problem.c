#include <stdio.h>
float average(int a, int b, int c);

float average(int a, int b, int c){
    return (a*b*c)/3;
}
int main(){
    int a=2,b=3,c=4;
    printf("the average of the numbers are:%f",average(a,b,c));
    return 0;
}