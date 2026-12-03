// to print a multiplication table (6 × 6) using nested for loops.
#include <stdio.h>

int main(void) {
    int i, j;
    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6; j++) {
            printf("%-4d", i * j);
        }
        printf("\n");
    }
    return 0;
}
