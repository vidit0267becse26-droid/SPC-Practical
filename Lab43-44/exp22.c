#include <stdio.h>
int main()
{
    int marks[50], n, i, total = 0, highest, lowest;
    int a[2][2], b[2][2], sum[2][2];
    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of students.\n");
        return 0;
    }
    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);
        total += marks[i];
    }
    highest = lowest = marks[0];
    for (i = 1; i < n; i++) {
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    printf("Total = %d\n", total);
    printf("Average = %.2f\n", (float)total / n);
    printf("Highest marks = %d\n", highest);
    printf("Lowest marks = %d\n", lowest);
    printf("\nEnter elements of first 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);
    printf("Enter elements of second 2x2 matrix:\n");
    for (i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &b[i][j]);
    printf("Sum of matrices:\n");
    for (i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }
    return 0;
}
