// find the sum of odd numbers
// to check whether the no. is prime or not

#include <stdio.h>

int main() {
    int n;
    int i = 2;
    int isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    if(n <= 1) {
        isPrime = 0;
    }

    while(i < n) {
        if(n % i == 0) {
            isPrime = 0;
            break;
        }
        i++;
    }

    if(isPrime == 1) {
        printf("Prime number");
    }
    else {
        printf("Not a prime number");
    }

    return 0;
}

