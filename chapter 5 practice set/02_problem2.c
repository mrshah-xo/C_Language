#include <stdio.h>
float ctof(int c);

float ctof(int c){
    return (c*1.8)+32;
}
int main(){
    int c=12;
    printf("In the Fahrenheit:%.2f", ctof(c));
    return 0;
}