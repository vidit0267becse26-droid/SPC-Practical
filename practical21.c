//employee salary and tax calculator
#include<stdio.h>
int main(){
    float basic,hra,da,gross,pf;
    float tax = 200,deduction,net;
    scanf("%f",&basic);

    hra=0.20*basic;
    da= 0.15*basic;
    gross = basic+hra+da;
    pf=basic*0.12;
    deduction = pf+tax;
    net= gross-deduction;

    printf("Basic Salary: %.2f\n", basic);
    printf("HRA: %.2f\n", hra);
    printf("DA: %.2f\n", da);
    printf("Gross Salary: %.2f\n", gross);
    printf("PF Deduction: %.2f\n", pf);
    printf("Professional Tax: %.2f\n", tax);
    printf("Total Deductions: %.2f\n", deduction);
    printf("Net Salary: %.2f\n", net);

    return 0;

}
