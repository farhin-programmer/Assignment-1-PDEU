/* 21. Calculate net salary
 where net salary = gross salary + allowance – deduction.
  Allowances are 10% while deductions are 3% of gross salary. */

#include <stdio.h>
#include <math.h>
int main() {
    // 🌟 Your code starts here

    float gr; // gross salary
    printf("Enter the gros salary : ");
    scanf("%f", &gr);

    float al= (0.10*gr); // allowances
    
    float de=(0.03*gr); // deductions

    float ns; // net salary
    ns = (gr + al - de);

    printf("The net salary is %f", ns);
    

    
    // 🌟 Your code ends here
    return 0;
}