#include <stdio.h>

int main() {
    int a;
    int b;
    char op;
    printf("Enter the value of a and b:");
    scanf("%d %d", &a &b)

    printf("Enter operator (+, -, *, /): ");
    scanf(" %c", &op);

    switch (op) {
        case '+':
            printf("%d", a + b);
            break;

        case '-':
            break;

        case '*':
            printf("%d", a * b);
            break;

        case '/':
            printf("%d", a / b);
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}

        case '-':
            break;

        case '*':
            printf("%d", a * b);
            break;

        case '/':
            printf("%d", a / b);
            break;

        default:
            printf("Invalid operator");
    }

    return 0;
}

