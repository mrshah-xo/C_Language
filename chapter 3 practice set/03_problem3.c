/*Calculate income tax paid by an employee to the government as per the slabs
mentioned below:
Income Slab Tax
2.5 - 5.0L 5%
5.0L - 10.0L 20%
Above 10.0L 30%
Note that there is no tax below 2.5L. Take income amount as an input from the user.
*/
#include <stdio.h>
int main(){
    float income, tax;
    printf("Enter your salary\n");
    scanf("%f",&income);

    if(income<250000){
        tax=0;
        printf("there is no tax below 2.5L %f", tax);
    }
    else if(income>=250000 && income<500000){
        tax=(income-250000)*0.05;
        printf("5 percentage tax applied tax to pay: %.2f", tax);   
    }
    else if(income>=500000 && income<1000000){
        printf("20 percentage tax applied tax to pay: %.2f",(income*20)/100);
    }
    else if(income>=1000000){
        printf("30 percentage tax applied tax to pay: %.2f",(income*30)/100);
    }
    else{
        printf("there is no tax below 2.5L");
    }
    return 0;
}
