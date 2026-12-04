#include <stdio.h>
float force(int m, float g);

float force(int m, float g){
    return m * g;
}
int main(){
    int m=12, g=9.8;
    printf("the fore of attraction of body is (F) : %.2f N", force(m,g));
    return 0;
}