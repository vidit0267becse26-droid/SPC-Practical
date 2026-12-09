#include <stdio.h>
int main()
{
    int i, j;
    for (j = 1; j <= 6; j++)
        printf("%4d", j);
    printf("\n");
    for (i = 2; i <= 6; i++) {
        for (j = 1; j <= 6; j++)
            printf("%4d", i * j);
        printf("\n");
    }
    return 0;
}
