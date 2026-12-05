// / rotate a part of array by k steps
#include <stdio.h>
void reverse(int arr[], int start, int end) {
    for(int i = start, j = end; i < j; i++, j--) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    return;
}
int main() {
    int arr[7] = {1, 2, 3, 4, 5, 6, 7};
    reverse(arr, 2, 5); // reverse elements from index 2 to 5
    for(int i = 0; i<=6; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
