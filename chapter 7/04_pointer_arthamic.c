#include <stdio.h>
int main(){
    //POINTER ARTHMATIC USING INTEGER POINTER 
    // int a = 1;
    // int* ptr = &a;
    // printf("the add of a is : %u\n", &a);
    // printf("the add of a is : %u\n", ptr);
    // ptr++;
    // printf("the value of ptr is : %u", ptr);
    //POINTER ARTHMATIC USING CHARACTER POINTER 
    char a = 'SARUUU';
    char* ptr = &a;
    printf("the add of a is : %u\n", &a);
    printf("the add of a is : %u\n", ptr);
    ptr++;
    printf("the value of ptr is : %u", ptr);
    return 0;
}