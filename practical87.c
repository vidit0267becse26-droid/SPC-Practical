#include<stdio.h>
#include <limits.h>       
#include <float.h>

int main(){
    char a = 'A';
    short int b = 10;
    long int c = 40;
    double e = 189.8765456;


    printf("%c\n", a);
    printf("the size of char is: %zu\n", sizeof(a));
    printf("the size of short int is: %zu\n", sizeof(b));
    printf("the size of long int is: %zu\n", sizeof(c));
    printf("the size of double is: %zu\n", sizeof(e));
    printf("The ascii value of a is %d\n", a);
    printf("The in range value of signed char is: %d to %d\n", SCHAR_MIN, SCHAR_MAX);
    printf("The in range value of unsigned char is: %d to %d\n", 0, UCHAR_MAX);
    return 0;
}
