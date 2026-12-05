 // Menu-Driven Calculator Using Functions
#include<stdio.h>

int add(int a, int b){
    return a + b;
}

int subtract(int a, int b){
    return a - b;
}

int multiply(int a, int b){
    return a * b;
}

int divide(int a, int b){
    return a / b;
}

int main(){
    int choice, a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);
    switch(choice){
        case 1:
            printf("Result: %d\n", add(a, b));
            break;
        case 2:
            printf("Result: %d\n", subtract(a, b));
            break;
        case 3:
            printf("Result: %d\n", multiply(a, b));
            break;
        case 4:
            printf("Result: %d\n", divide(a, b));
            break;
        default:
            printf("Invalid choice\n");
    }
    return 0;
}
