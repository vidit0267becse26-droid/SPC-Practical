// Question: Print all Armstrong numbers between 1 and N.
#include<stdio.h>
int isarmstrong(int n){
    int original = n;
    int sum = 0;
    while(n > 0){
        int digit = n % 10;
        sum += digit * digit * digit;
        n /= 10;
    }
    return sum == original;
}
int main(){
    int n;
    printf("Enter the value of n:");
    scanf("%d", &n);
    for(int i = 1; i <= n; i++){
        if(isarmstrong(i)){
            printf("%d ", i);
        }
    }
    return 0;
}
