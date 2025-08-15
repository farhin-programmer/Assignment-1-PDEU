// 20. Calculate area of a triangle. A = H * L / 2

#include <stdio.h>
#include <math.h>
int main() {
    // 🌟 Your code starts here

    float l; // length of the base 
    printf("Enter the length of the base of triangle : ");
    scanf("%f", &l);

    float h; // height of the base 
    printf("Enter the height of the base of triangle : ");
    scanf("%f", &h);

    float a;
    a = ((l*h)/2.0);
    printf("The value of the area of the triangle is %f", a);
    
    // 🌟 Your code ends here
    return 0;
}