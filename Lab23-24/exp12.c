#include <stdio.h>
int main()
{
    int num, original, temp, digits = 0, digit, sum = 0;
    int i, power;
    printf("Enter a number: ");
    scanf("%d", &num);
    original = num;
    temp = num;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }
    if (num == 0)
        digits = 1;
    temp = num;
    while (temp != 0) {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)
            power *= digit;
        sum += power;
        temp /= 10;
    }
    if (sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is not an Armstrong number.\n", original);
    return 0;
}
