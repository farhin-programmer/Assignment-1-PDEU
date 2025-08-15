// 10. Convert dollars into pound where 1 $ = 48 Rs. And 1 pound = 70 Rs.

#include <stdio.h>
#include <math.h>

int main() {
    float D;
    printf("Enter the value in dollar : ");
    scanf("%f", &D);

    printf("Your value in pounds is : %f", (D * 48.0 / 70.0));

    return 0;
}

