#include <stdio.h>
int main()
{
    int i, first = 0, second = 1, next;
    int n, sum = 0;
    printf("First 10 Fibonacci numbers:\n");
    for (i = 1; i <= 10; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n\nEnter N to find sum of even numbers: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        sum += i;
    printf("Sum of even numbers = %d\n", sum);
    printf("\nBreak and continue demonstration:\n");
    for (i = 1; i <= 10; i++) {
        if (i == 8)
            break;
        if (i == 4)
            continue;
        printf("%d ", i);
    }
    printf("\n\nGoto demonstration:\n");
    i = 1;
start:
    if (i <= 3) {
        printf("%d ", i);
        i++;
        goto start;
    }
    return 0;
}
