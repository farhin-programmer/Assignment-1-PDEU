// 11. Convert grams into kg.

#include<stdio.h>
#include<math.h>

int main(){


    float Kg;
    printf("Enter the value in Kgs : ");
    scanf("%f", &Kg);

    float g;
    printf("Your value in grams is : %f", Kg * 1000);
    

    return 0;
}