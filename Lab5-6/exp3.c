#include <stdio.h>
#define PI 3.14 // Defining a constant
int main()
{
    // Declaring variables
    float radius = 5, area;
    /* Calculating area of a circle */
    area = PI * radius * radius;
    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f\n", area);
    return 0;
}
