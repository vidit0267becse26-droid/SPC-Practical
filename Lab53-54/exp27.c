#include <stdio.h>
struct Distance
{
    int feet;
    float inch;
};
int main()
{
    struct Distance d1, d2, sum;
    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inch);
    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inch);
    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;
    if (sum.inch >= 12) {
        sum.feet += (int)(sum.inch / 12);
        sum.inch = sum.inch - 12 * (int)(sum.inch / 12);
    }
    printf("Sum = %d feet and %.2f inches\n", sum.feet, sum.inch);
    return 0;
}
