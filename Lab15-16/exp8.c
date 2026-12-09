#include <stdio.h>
int main()
{
    int a, b, c, maximum;
    float value = 12.75;
    char ch = 'A';
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    maximum = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum number = %d\n", maximum);
    printf("Float to int = %d\n", (int)value);
    printf("Char to int = %d\n", (int)ch);
    printf("Int to float = %.2f\n", (float)a);
    return 0;
}
