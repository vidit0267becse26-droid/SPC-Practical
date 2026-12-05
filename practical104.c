// Question 4: Time Conversion and Digital Clock

// Easy

// Problem Statement

// A digital clock application receives the total number of seconds elapsed since midnight.

// Write a C program that converts the given number of seconds into hours, minutes, and seconds using arithmetic operators.

// Display the result in HH:MM:SS format. Assume the input is between 0 and 86399.

// Sample Input

// 36725

// Sample Output

// Time: 10:12:05

#include <stdio.h>

int main() {
int total_seconds, hours, minutes, seconds;
scanf("%d", &total_seconds);

hours = total_seconds / 3600;
minutes = (total_seconds % 3600) / 60;
seconds = total_seconds % 60;

printf("Time: %02d:%02d:%02d\n", hours, minutes, seconds);

return 0;

}
