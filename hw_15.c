// 15. Convert Fahrenheit into Celsius. C = 5/9 * (F – 32)

#include <stdio.h>
#include <math.h>
int main() {
    
    float f;
    printf("Enter the temperature in farenhite : ");
    scanf("%f", &f);

    float c;
    c=((5.0/9.0)*(f-32.0));
    
    printf("The value of your entered temperature in celcius is : %f", c);


    return 0;
}