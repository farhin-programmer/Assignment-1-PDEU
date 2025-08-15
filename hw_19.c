// 19. Calculate area of a circle. A = 22/7 * R * R

#include <stdio.h>
#include <math.h>
int main() {
    // 🌟 Your code starts here

    float r;
    printf("Enter the radius of a circle : ");
    scanf("%f", &r);

    float a;
    a = ((22.0/7.0)*r*r);
    printf("The area of a circle is : %f", a);

    
    // 🌟 Your code ends here
    return 0;
}