 // to calculate the factorial of a number using a user-defined function.
#include <stdio.h>

long factorial(int n);

int main(void) {
    int n;
    scanf("%d", &n);
    printf("Factorial: %ld\n", factorial(n));
    return 0;
}

long factorial(int n) {
    long f = 1;
    int i;
    for (i = 1; i <= n; i++) {
        f *= i;
    }
    return f;
}
