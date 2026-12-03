// sum of digits and digital roots
#include <stdio.h>
long long sumOfDigits(long long n) {
    if (n == 0) return 0;
    return (n % 10) + sumOfDigits(n / 10);
}
long long digitalRoot(long long n) {
    if (n < 10) return n;
    return digitalRoot(sumOfDigits(n));
}
int main() {
    long long n;
    if (scanf("%lld", &n) == 1) {
        printf("%lld %lld\n", sumOfDigits(n), digitalRoot(n));
    }
    return 0;
}
