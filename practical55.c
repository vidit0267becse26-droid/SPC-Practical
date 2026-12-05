// To find the square root of a number 
#include <stdio.h>
#include <math.h>

float squareRoot(float n)
{
    return sqrt(n);
}

int main()
{
    float n, root;

    printf("Enter a number: ");
    scanf("%f", &n);

    root = squareRoot(n);

    printf("Square root = %.2f\n", root);
    printf("Ceiling = %.0f\n", ceil(root));
    printf("Floor = %.0f\n", floor(root));

    return 0;
}
