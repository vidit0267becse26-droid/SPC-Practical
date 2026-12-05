// Add age check for driving eligibility
#include<stdio.h>

int main(){
    int age = 27;
    if(age>31){
        printf("you can drive a car and you are an adult");
    }

    else if(age>18){
        printf("you can drive a car as you just became an adult");
    }

    else{
        printf("you are not able to drive a car as you are not an adult");
    }
    return 0;
}
