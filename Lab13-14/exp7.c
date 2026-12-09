#include <stdio.h>
int main() {
    int a = 10, b = 5;
    printf("Arithmetic Operations:\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);
    printf("\nRelational Operations:\n");
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a == b = %d\n", a == b);
    printf("\nLogical Operations:\n");
    printf("(a > b) && (b > 0) = %d\n", (a > b) && (b > 0));
    printf("(a < b) || (b > 0) = %d\n", (a < b) || (b > 0));
    printf("!(a == b) = %d\n", !(a == b));
    a += 2;
    printf("\nAssignment (a += 2): %d\n", a);
    a++;
    printf("Increment: %d\n", a);
    b--;
    printf("Decrement: %d\n", b);
    printf("\nBitwise Operations:\n");
    printf("a & b = %d\n", a & b);
    printf("a | b = %d\n", a | b);
    printf("a ^ b = %d\n", a ^ b);
    return 0;
}
