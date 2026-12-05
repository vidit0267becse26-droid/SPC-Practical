// to count the number of elements in a array which are greater than the number x.
#include <stdio.h>

int main() {
    int n, x, count = 0;
    printf("Enter size of array: ");
    scanf("%d", &n);
    int arr[n];
    printf("Enter %d elements: ", n);
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the value of x: ");
    scanf("%d", &x);
    for(int i = 0; i < n; i++) {
        if(arr[i] > x) {
            count++;
        }
    }
    printf("Number of elements greater than %d: %d\n", x, count);
    return 0;
}
