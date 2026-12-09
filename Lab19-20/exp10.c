#include <stdio.h>
int main()
{
    int marks;
    char grade;
    printf("Enter marks (0-100): ");
    scanf("%d", &marks);
    if (marks >= 90 && marks <= 100)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 0)
        grade = 'F';
    else {
        printf("Invalid marks\n");
        return 0;
    }
    printf("Grade = %c\n", grade);
    switch (grade) {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very Good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Needs Improvement\n"); break;
        case 'F': printf("Fail\n"); break;
    }
    return 0;
}
