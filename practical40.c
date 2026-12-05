// find the second largest element in the array
#include <stdio.h>

int main() {
    int arr[] = {12, 35, 1, 10, 34, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    // bubble sort in descending order
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] < arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // find first element different from the largest
    for (int i = 1; i < n; i++) {
        if (arr[i] != arr[0]) {
            printf("Second largest = %d\n", arr[i]);
            return 0;
        }
    }
    printf("No second largest element\n");
    return 0;
}
