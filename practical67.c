// Write a program to check whether a given number is prime or not using loops.
#include <stdio.h>

int main() {
    int n;
    int isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 1) {
        isPrime = 0;
    }

    for(int i = 2; i < n; i++) {
        if(n % i == 0) {
            isPrime = 0;
            break;
        }
    }

    if(isPrime == 1) {
        printf("Prime number");
    }
    else {
        printf("Not a prime number");
    }

    return 0;
}

