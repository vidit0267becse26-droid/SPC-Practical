#include <stdio.h>

int main()
{
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    int marks[n];

    printf("Enter the marks:\n");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
    }

    int max = marks[0];

    for (int i = 1; i < n; i++)
    {
        if (marks[i] > max)
        {
            max = marks[i];
        }
    }

    printf("Maximum marks = %d\n", max);

    return 0;
}

