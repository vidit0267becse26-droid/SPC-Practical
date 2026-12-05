// GIVEN A NUMBER N, PRINT THE SUM OF ALL EVEN NUMBERS FROM 1 TO N.
#include<stdio.h>

int main(){
    int n, sum;
    printf("Enter the value of n:");
    scanf("%d", &n);
    for(int i=1; i<=n; i++) {
        if(i % 2 == 0) {
            sum = sum + i;
        }
    }

    printf("Sum of even numbers = %d", sum);


    return 0;
}            
