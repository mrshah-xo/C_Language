#include <stdio.h>
int* sum(int a, int b){
    int s =  a+b;
    int* ptr = &s;
    printf("the sum of a and b is : %d\n",s);
    return ptr;
}
float* avg(int a , int b){
    float avg = (a+b)/2.00;
    float* ptr = &avg;
    printf("the avg is : %f\n", avg);
    return ptr;
}
int main(){
    int x=12, y=1;
    int* ptr1;
    float* ptr2;
    ptr1 = sum(x,y);
    ptr2 = avg(x,y);
    printf("the add of the avg is: %u and the add of sum is %u\n", ptr2, ptr1);
    return 0;
}