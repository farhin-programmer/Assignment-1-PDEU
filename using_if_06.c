/*
  Calculate total, average of marks of three subjects. Give following grades to the student:
  If average ≥ 70 → distinction
  If average ≥ 60 → first
  If average ≥ 50 → second
  If average ≥ 35 → third class
  Otherwise fail.
  If student secures < 35 marks in any subject then declare student fail.
*/

#include <stdio.h>
#include<math.h>

int main() {

    int s1, s2, s3;
    float total;
    float avg;

    printf("Enter first subject's marks here : ");
    scanf("%d", &s1);
    printf("Enter second subject's marks here : ");
    scanf("%d", &s2);
    printf("Enter third subject's marks here : ");
    scanf("%d", &s3);

    total = s1 + s2 + s3;
    avg = total / 3.0;

    printf("The total of the marks is : %f \n", total);
    printf("The average of the marks is : %f \n", avg);

    
    if(s1 < 35 || s2 < 35 || s3 < 35) {
        printf("You are FAILED....");
        return 0;
    }

    if(avg >= 70) {
        printf("Your level : distinction");
    } else if(avg >= 60) {
        printf("Your level : first");
    } else if(avg >= 50) {
        printf("Your level : second");
    } else if(avg >= 35) {
        printf("Your level : third class");
    } else {
        printf("Your level : failed...");
    }

    return 0;
}
