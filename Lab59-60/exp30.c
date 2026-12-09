#include <stdio.h>
#include <string.h>
void reverseString(char str[])
{
    int i, j;
    char temp;
    i = 0;
    j = (int)strlen(str) - 1;
    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}
int main()
{
    char str1[200], str2[100], copy[100];
    int choice;
    do {
        printf("\n--- STRING FUNCTIONS MENU ---\n");
        printf("1. Find length (strlen)\n");
        printf("2. Concatenate (strcat)\n");
        printf("3. Copy (strcpy)\n");
        printf("4. Compare (strcmp)\n");
        printf("5. Reverse string (strrev concept)\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf("%99s", str1);
                printf("Length = %zu\n", strlen(str1));
                break;
            case 2:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                strcat(str1, str2);
                printf("After concatenation = %s\n", str1);
                break;
            case 3:
                printf("Enter a string: ");
                scanf("%99s", str1);
                strcpy(copy, str1);
                printf("Copied string = %s\n", copy);
                break;
            case 4:
                printf("Enter first string: ");
                scanf("%99s", str1);
                printf("Enter second string: ");
                scanf("%99s", str2);
                if (strcmp(str1, str2) == 0)
                    printf("Strings are equal.\n");
                else
                    printf("Strings are not equal.\n");
                break;
            case 5:
                printf("Enter a string: ");
                scanf("%99s", str1);
                reverseString(str1);
                printf("Reversed string = %s\n", str1);
                break;
            case 0:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 0);
    return 0;
}
