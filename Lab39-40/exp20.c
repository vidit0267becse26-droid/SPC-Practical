#include <stdio.h>
long long factorial(int n)
{
    int i;
    long long fact = 1;
    for (i = 1; i <= n; i++)
        fact *= i;
    return fact;
}
int isPrime(int n)
{
    int i;
    if (n <= 1)
        return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0)
            return 0;
    return 1;
}
void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int n, x, y;
    printf("Enter a number for factorial and prime check: ");
    scanf("%d", &n);
    if (n >= 0 && n <= 20)
        printf("Factorial = %lld\n", factorial(n));
    else
        printf("Enter a number from 0 to 20 for factorial.\n");
    if (isPrime(n))
        printf("%d is prime.\n", n);
    else
        printf("%d is not prime.\n", n);
    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    swap(&x, &y);
    printf("After swapping: x = %d, y = %d\n", x, y);
    return 0;
}
