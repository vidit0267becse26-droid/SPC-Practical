// Question 2: Smart Electricity Bill Calculator

// Easy

// Problem Statement

// An electricity company wants to generate monthly bills automatically. Write a C program that accepts the previous and current electricity meter readings.

// Calculate the total units consumed and the electricity bill at a fixed rate of ₹6.50 per unit. Add a fixed meter maintenance charge of ₹150 and an electricity duty of 5% on the energy charges.

// Display the total payable amount.

// Sample Input

// 1250
// 1500

// Sample Output

// Units Consumed: 250
// Energy Charges: 1625.00
// Maintenance Charges: 150.00
// Electricity Duty: 81.25
// Total Bill: 1856.25

#include <stdio.h>

int main() {
int previous, current, units;
float energy_charges, maintenance_charges = 150, duty, total_bill;

scanf("%d", &previous);
scanf("%d", &current);

units = current - previous;

energy_charges = units * 6.50;
duty = energy_charges * 0.05;
total_bill = energy_charges + maintenance_charges + duty;

printf("Units Consumed: %d\n", units);
printf("Energy Charges: %.2f\n", energy_charges);
printf("Maintenance Charges: %.2f\n", maintenance_charges);
printf("Electricity Duty: %.2f\n", duty);
printf("Total Bill: %.2f\n", total_bill);

return 0;

}
