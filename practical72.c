// ASCII VALUE TO DETERMINE IF CHARAC IS UPPERCASE OR LOWERCASE

#include<stdio.h>

int main(){
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if(ch>=97 && ch<=122){
        printf("This charac is lowercase");
    }

    else{
        printf("This charac is Uppercase");
    }


    return 0;
}
