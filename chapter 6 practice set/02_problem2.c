#include <stdio.h>
int variable(int* i){
    printf("the value of i is : %d\n", i);
    printf("the value at i is : %d\n", *i);
}
int main(){
    int i = 12;
    int* j = &i;
    printf("the value of the variable is : %d\n", &i);
    variable(&i);
    return 0;
}