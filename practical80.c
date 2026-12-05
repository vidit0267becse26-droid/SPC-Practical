// program to input and print array elements
#include <stdio.h>

int main()
{
    int size;

    printf("Enter the size of an array: ");
    scanf("%d", &size);

    int marks[size];

    // Input array elements
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &marks[i]);
    }

    // Print array elements
    for (int i = 0; i < size; i++)
    {
        printf("%d ", marks[i]);
    }

    printf("\n");

    return 0;
}
