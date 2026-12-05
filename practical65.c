// Example: Keep asking for a password until it's correct
#include <stdio.h>

int main() {

    int password;

    do {
        printf("Enter password: ");
        scanf("%d", &password);
    } while (password != 1234);

    printf("Correct password!");

    return 0;
}
