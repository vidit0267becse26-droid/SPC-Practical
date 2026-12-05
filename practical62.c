// ques 1 - write a program to print the address of thevariable and the value of the variable using pointer.
#include<stdio.h>

int main(){
    int a = 5;
    int *ptr = &a; // pointer to the variable a
    printf("Value of a: %d\n", a);
    printf("Address of a: %p\n", (void*)&a);
    printf("Value pointed by ptr: %d\n", *ptr);
    printf("Address pointed by ptr: %p\n", (void*)ptr);
    return 0;
}
