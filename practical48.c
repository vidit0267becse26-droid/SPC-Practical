// Decimal to Binary Conversion Using a Function
#include<stdio.h>
int decimalToBinary(int n){
    int binary = 0, place = 1;
    while(n > 0){
        int digit = n % 2;
        binary += digit * place;
        place *= 10;
        n /= 2;
    }
    return binary;
}
int main(){
    int n;
    printf("Enter a decimal number: ");
    scanf("%d", &n);
    printf("Binary equivalent: %d\n", decimalToBinary(n));
    return 0;
}
