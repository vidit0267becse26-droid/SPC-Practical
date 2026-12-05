// scholarship eligibility
// input marks and annual income
// award a scholarship if marks are greater than 85 and annual income is at most 3000000. marks must be within the range of 0 to 100 and annual income must be a positive number. If the input is invalid, display an error message.
// test cases: (85, 3000000)-> Awarded; (90, 3000001)-> Not awarded
// difficulty target: using && when both requirements must hold.

#include<stdio.h>

int main(){
    int marks, annual_income;
    printf("Enter the marks of the student:");
    scanf("%d", &marks);
    printf("Enter the annual income of the student:");
    scanf("%d", &annual_income);
    if(marks < 0 || marks > 100){
        printf("Invalid marks. Please enter a value between 0 and 100.");
    }
    else if(annual_income <= 0){
        printf("Invalid annual income. Please enter a positive value.");
    }
    else if(marks > 85 && annual_income <= 3000000){
        printf("The student is awarded a scholarship.");
    }
    else{
        printf("The student is not awarded a scholarship.");
    }
    return 0;
}
