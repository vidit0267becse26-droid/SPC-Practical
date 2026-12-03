// to accept a positive number using a do-while loop
 #include <stdio.h>

int main(void) {
    int num;
    do {
        printf("Enter a positive number: ");
        scanf("%d", &num);
    } while (num <= 0);
    printf("Valid number: %d\n", num);
    return 0;
}
