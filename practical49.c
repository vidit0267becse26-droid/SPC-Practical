// Strong Number Question: Check whether a number equals the sum of the factorials of its digits.
#include<stdio.h>
int factorial(int n){
    if(n == 0 || n == 1) return 1;
    int fact = 1;
    for(int i = 2; i <= n; i++){
        fact *= i;
    }
    return fact;
}
int main(){
    int n;
    scanf("%d", &n);
    int original = n;
    int sum = 0;
    while(n > 0){
        int digit = n % 10;
        sum += factorial(digit);
        n /= 10;
    }
    if(sum == original){
        printf("Strong Number");
    }else{
        printf("Not a Strong Number");
    }
    return 0;
}
