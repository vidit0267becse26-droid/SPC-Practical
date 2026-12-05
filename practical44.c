// / to find the duplicate number in an array of size n containing numbers from 1 to n with one duplicate number
#include <stdio.h>

int main() {
    int arr[6] = {1, 3, 4, 2, 2, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    int duplicate = -1;
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                duplicate = arr[i];
                break;
            }
        }
        if (duplicate != -1) {
            break;
        }
    }
    printf("Duplicate element = %d\n", duplicate);
    return 0;
}
