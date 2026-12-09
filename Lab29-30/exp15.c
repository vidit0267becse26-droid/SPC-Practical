#include <stdio.h>
int main()
{
    char ch;
    int num;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel.\n", ch);
            break;
        default:
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                printf("%c is a consonant.\n", ch);
            else
                printf("Input is not an alphabet.\n");
    }
    printf("\nEnter a number: ");
    scanf("%d", &num);
    switch ((num > 0) - (num < 0)) {
        case 1:  printf("Number is positive.\n"); break;
        case -1: printf("Number is negative.\n"); break;
        default: printf("Number is zero.\n");
    }
    return 0;
}
