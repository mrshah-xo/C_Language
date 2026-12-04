#include <stdio.h>
int main(){
    // int arr[] = { 1,2,3,4,5,6,7,8,9,10};
    int arr[11];
    int j;
    printf("Enter any number you want multiplication of : ");
    scanf("%d", &j);
    for (int i = 1; i < 11; i++)
    {
    //    printf("%d\n", i*5);
       printf("the of %d X %d = %d\n",j,  i , i*j);
    }
    return 0;
}