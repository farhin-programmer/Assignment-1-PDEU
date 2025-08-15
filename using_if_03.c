/*
  Find out net salary where net salary = gross salary + allowances – deductions.
  If gross salary > 10000, allowances are 10%, deductions are 3%
  If gross salary > 5000, allowances are 7%, deductions are 2%
*/

#include <stdio.h>
#include <math.h>
int main() {

    float gr; // for gross salary
    printf("Enter the gross salary : \n", gr);
    scanf("%f", &gr);
    float al; // for allowances
    float de; // for deductions
    float ns; // for net salary

    if(gr > 10000){
        
         al = (gr*10.0)/100.0;
         de = (gr*3.0)/100.0;
         
         ns = gr + al - de;
         
         printf("The net salary is %f", ns);
    } 
    else if(gr > 5000){
         al = (gr*10.0)/100.0;
         de = (gr*3.0)/100.0;
         
         ns = gr + al - de;
         
         printf("The net salary is %f", ns);
    }
    else{
        printf("According to the question, your gross salary value didn't match the condition");
    }
    return 0;
}