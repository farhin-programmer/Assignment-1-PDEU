// 7. Convert minutes into hours.

#include<stdio.h>
#include<math.h>

int main(){

    float M;
    printf("Enter the time in minutes : ");
    scanf("%f", &M);

    float H;
    printf("The time in hours is : %f",  M / 60);

    
    return 0;
}