#include <stdio.h>

int main() {
    int choice;

    printf("1. Add\n");
    printf("2. Subtract\n");
    printf("3. Multiply\n");

    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice) {

        case 1:
            printf("Addition selected");
            break;

        case 2:
            printf("Subtraction selected");
            break;

        case 3:
            printf("Multiplication selected");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
