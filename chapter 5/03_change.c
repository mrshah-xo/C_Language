#include <stdio.h>
int change(int);

int change(int){
    int a=77;//misnommer
    return 0;
}
int main(){
    int b = 2;
    change(b);
    printf("%d",b);
    return 0;
}