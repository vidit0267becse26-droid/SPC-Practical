#include <stdio.h>
#define PI 3.14
int globalVar = 100; // Global variable
int main()
{
    int age = 18;
    float marks = 85.5;
    char grade = 'A';
    const int MAX = 100;
    printf("Age = %d\n", age);
    printf("Marks = %.2f\n", marks);
    printf("Grade = %c\n", grade);
    printf("PI = %.2f\n", PI);
    printf("Maximum = %d\n", MAX);
    printf("Global Variable = %d\n", globalVar);
    return 0;
}
