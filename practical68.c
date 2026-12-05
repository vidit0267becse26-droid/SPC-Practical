// Write a program to calculate the sum of the numbers occurring in the multiplication table of 8 (consider 8 × 1 to 8 × 10).
#include <stdio.h>

int main() {
    int sum = 0;

    for(int i = 1; i <= 10; i++) {
        sum = sum + (8 * i);
    }

    printf("Sum = %d", sum);

    return 0;
}
// i = 1 → sum = 0 + (8 × 1) = 8
// i = 2 → sum = 8 + (8 × 2) = 24
// i = 3 → sum = 24 + (8 × 3) = 48
// ...
// i = 10 → sum = 360 + 80 = 440

