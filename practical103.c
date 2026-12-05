// Question 3: Employee Salary and Tax Calculator

// Medium

// Problem Statement

// A company wants to calculate the monthly salary of its employees. Write a C program that accepts an employee’s basic salary.

// The company provides House Rent Allowance (HRA) equal to 20% of the basic salary and Dearness Allowance (DA) equal to 15%.

// A Provident Fund (PF) deduction of 12% of the basic salary and a fixed professional tax of ₹200 are applied.

// Calculate the gross salary, total deductions, and net salary.

// Sample Input

// 30000

// Sample Output

// Basic Salary: 30000.00
// HRA: 6000.00
// DA: 4500.00
// Gross Salary: 40500.00
// PF Deduction: 3600.00
// Professional Tax: 200.00
// Total Deductions: 3800.00
// Net Salary: 36700.00

#include <stdio.h>

int main() {
float basic, hra, da, gross;
float pf, professional_tax = 200, total_deductions, net_salary;
scanf("%f", &basic);

hra = basic * 0.20;
da = basic * 0.15;

gross = basic + hra + da;

pf = basic * 0.12;

total_deductions = pf + professional_tax;

net_salary = gross - total_deductions;

printf("Basic Salary: %.2f\n", basic);
printf("HRA: %.2f\n", hra);
printf("DA: %.2f\n", da);
printf("Gross Salary: %.2f\n", gross);
printf("PF Deduction: %.2f\n", pf);
printf("Professional Tax: %.2f\n", professional_tax);
printf("Total Deductions: %.2f\n", total_deductions);
printf("Net Salary: %.2f\n", net_salary);

return 0;

}
