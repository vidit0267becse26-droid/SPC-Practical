// ARITHMETIC OPERATORS:

#include<stdio.h>

int main(){
    int a, b;
    printf("Enter first number:");
    scanf("%d", &a);
    printf("Enter second number:");
    scanf("%d", &b);
    printf("The addition of two numbers are %d\n", a+b);
    printf("The subtraction of two numbers are %d\n", a-b);
    printf("The multiplication of two numbers are %d\n", a*b);
    printf("The division of two numbers are %.2f\n", (float)a/b);
    return 0;
}
