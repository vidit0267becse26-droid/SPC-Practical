#include <stdio.h>
struct Employee
{
    int id;
    char name[30];
    float salary;
};
struct EmployeeGroup
{
    char names[5][30];
    float salaries[5];
};
int main()
{
    struct Employee emp[5];
    struct EmployeeGroup group;
    int i;
    printf("Enter details of five employees:\n");
    for (i = 0; i < 5; i++) {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &emp[i].id);
        printf("Name: ");
        scanf("%29s", emp[i].name);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);
        /* Storing the same details in arrays within a structure */
        snprintf(group.names[i], sizeof(group.names[i]), "%s", emp[i].name);
        group.salaries[i] = emp[i].salary;
    }
    printf("\nEmployee Details (Array of Structures):\n");
    for (i = 0; i < 5; i++) {
        printf("ID: %d  Name: %s  Salary: %.2f\n",
               emp[i].id, emp[i].name, emp[i].salary);
    }
    printf("\nEmployee Details (Arrays Within Structure):\n");
    for (i = 0; i < 5; i++)
        printf("Name: %s  Salary: %.2f\n",
               group.names[i], group.salaries[i]);
    return 0;
}
