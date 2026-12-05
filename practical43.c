 // to find the missing number in an array of size n containing numbers from 1 to n with one missing number
#include <stdio.h>
#include <stdio.h>

int main()
{
    int n = 100;
    int arr[99];
    int sum = 0;

    // Take 99 array elements
    for(int i = 0; i < 99; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }

    // Calculate expected sum
    int total = n * (n + 1) / 2;

    // Find missing element
    int missing = total - sum;

    printf("Missing element = %d", missing);

    return 0;
}
