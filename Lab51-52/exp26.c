#include <stdio.h>
struct Student
{
    int rollNo;
    char name[50];
    float marks;
};
int main()
{
    struct Student s[50];
    int n, i;
    printf("Enter number of students: ");
    scanf("%d", &n);
    if (n < 1 || n > 50) {
        printf("Invalid number of students.\n");
        return 0;
    }
    for (i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &s[i].rollNo);
        printf("Name: ");
        scanf("%49s", s[i].name);
        printf("Marks: ");
        scanf("%f", &s[i].marks);
    }
    printf("\nStudent Details:\n");
    for (i = 0; i < n; i++) {
        printf("\nRoll No: %d\n", s[i].rollNo);
        printf("Name: %s\n", s[i].name);
        printf("Marks: %.2f\n", s[i].marks);
    }
    return 0;
}
