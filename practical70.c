// add menu selection program 
#include <stdio.h>

int main() {
    int choice;
    printf("Enter the choice:");
    scanf("%d", &choice);

    printf("1. Pizza\n");
    printf("2. Burger\n");
    printf("3. Sandwich\n");

    switch (choice) {
        case 1:
            printf("You selected Pizza");
            break;

        case 2:
            printf("You selected Burger");
            break;

        case 3:
            printf("You selected Sandwich");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
