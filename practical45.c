 // find the unique number in an array in which all other elements are repeated twice
#include <stdio.h>

int main()
{
    int arr[] = {2, 3, 5, 4, 3, 2, 4};

    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < n; i++)
    {
        int count = 0;

        for(int j = 0; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                count++;
            }
        }

        if(count == 1)
        {
            printf("Unique number = %d", arr[i]);
            break;
        }
    }

    return 0;
}
