// 14. Convert Celsius into Fahrenheit. F = (9/5 * C) + 32

#include <stdio.h>
#include <math.h>

int main() {
    
    float c;
    printf("Enter the temperature in Celcius : ");
    scanf("%f", &c);

    float f;
    f = ((9.0/5.0)*c ) + 32.0;

    printf("The value of your entered temperature in farenhite is : %f", f);


    return 0;
}