// 6. Convert hours into minutes.

#include<stdio.h>
#include<math.h>

int main(){

    float H;
    printf("Enter the time in hours : ");
    scanf("%f", &H);

    float M;
    printf("The time in minutes is : %f", H * 60);

    
    return 0;
}