// Implement income tax calculation program
#include<stdio.h>

int main(){
    float income, tax;
    printf("Enter your income in lakhs: ");
    scanf("%f", &income);

    if(income<2.5){
        tax = 0;
    }

    else if(income>=2.5 && income<5.0){
        tax = income * 0.05;
    }

    else if (income >= 5.0 && income < 10.0) {
        tax = income * 0.20;
    }
    else {
        tax = income * 0.30;
    }

    printf("Income tax = %.2f lakhs", tax);



    return 0;
}
