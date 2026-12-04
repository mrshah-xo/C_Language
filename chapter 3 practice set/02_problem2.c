#include <stdio.h>
int main(){
    /*Write a program to determine whether a student has passed or failed. 
    To pass, a student requires a total of 40% and at least 33% in each subject. 
    Assume there are three subjects and take the marks as input from the user.
    return 0;*/
    int sub1;
    int sub2;
    int sub3;
    printf("Enter the mark of subject 1\n");
    scanf("%d",&sub1);
    printf("Enter the mark of subject 2\n");
    scanf("%d",&sub2);
    printf("Enter the mark of subject 3\n");
    scanf("%d",&sub3);
    int total, percentage;
    total = sub1 + sub2 + sub3;
    percentage=(total*100)/300;
    if(percentage>=40 && sub1>=33 && sub2>=33 && sub3>=33){
        printf("You are pass");
    }
    else{
        printf("You are Fail");
    }
    return 0;
}