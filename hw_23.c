// 23. Calculate average of three subjects along with their total.

#include <stdio.h>
#include <math.h>

int main(){

    float sub1,sub2,sub3;
    

    printf("Enter the marks of the subject-1 : \n");
    scanf("%f", &sub1);

     printf("Enter the marks of the subject-2 : \n");
    scanf("%f", &sub2);

     printf("Enter the marks of the subject-3 : \n");
    scanf("%f", &sub3);

    float total=sub1 + sub2 + sub3;
    float avg = (total/3.0);

    printf("The total value of the three numbers is %f \n", total);
    printf("The average value of the three numbers is %f \n", avg);



    return 0;
}