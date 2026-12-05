// Question 1: Student Academic Performance Calculator

// Easy

// Problem Statement

// A university wants to automate the calculation of students’ academic performance. Write a C program that accepts marks obtained in five subjects, each out of 100.

// The program must calculate the total marks, percentage, and average marks. It should also determine whether the student has passed all subjects, assuming the minimum passing marks in each subject are 40.

// Sample Input

// 78 85 69 92 76

// Sample Output

// Total Marks: 400
// Percentage: 80.00
// Average Marks: 80.00
// Result: Pass

#include<stdio.h>

int main(){
    int m1, m2, m3, m4, m5;
    int total_marks, percentage, avg_marks;
    scanf("%d %d %d %d %d", &m1,&m2,&m3,&m4,&m5);
    total_marks = m1 + m2 + m3 + m4 + m5;
    avg_marks = total_marks/5;
    percentage = total_marks/500 * 100;
    printf("the total marks obtained by student in 5 subjects = %d", total_marks);  
    printf("the avg marks obtained by student in 5 subjects = %d", avg_marks);  
    printf("the percentage obtained by student in 5 subjects = %d", percentage);  
    return 0;
}
