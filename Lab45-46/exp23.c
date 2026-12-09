#include <stdio.h>
int main()
{
    int a[100], n, i, j, found;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid array size.\n");
        return 0;
    }
    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("Duplicate elements: ");
    found = 0;
    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; j++) {
            if (a[i] == a[j]) {
                int alreadyPrinted = 0;
                for (int k = 0; k < i; k++) {
                    if (a[k] == a[i])
                        alreadyPrinted = 1;
                }
                if (!alreadyPrinted) {
                    printf("%d ", a[i]);
                    found = 1;
                }
                break;
            }
        }
    }
    if (!found)
        printf("No duplicates found");
    printf("\n");
    return 0;
}
