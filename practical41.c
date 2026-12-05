// To check the given array is palindrome or not
#include <stdio.h>

int main() {
    int arr[7]= {7,8,5,9,5,8,7};
    int n = 7;
    int isPalindrome = 1;
    for(int i=0;i<n/2;i++){
        if(arr[i]!=arr[n-i-1]){
            isPalindrome = 0;
            break;
        }
    }
    if(isPalindrome){
        printf("The array is a palindrome.\n");
    }
    else{
        printf("The array is not a palindrome.\n");
    }
    return 0;
}
