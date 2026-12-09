#include <stdio.h>
int globalValue = 50;
void showStatic()
{
    static int count = 0;
    count++;
    printf("Static variable count = %d\n", count);
}
int main()
{
    auto int a = 10;
    register int r = 20;
    extern int globalValue;
    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", globalValue);
    showStatic();
    showStatic();
    showStatic();
    return 0;
}
