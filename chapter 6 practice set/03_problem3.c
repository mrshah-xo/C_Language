#include <stdio.h>
void change_to_10times(int*);
void change_to_10times(int* a){
    *a= *a * 10;
}
int main(){
    int a= 12;
    printf("the value of a is : %d\n", a);
    change_to_10times(&a);
    printf("the value of a is : %d", a);
    return 0;
}