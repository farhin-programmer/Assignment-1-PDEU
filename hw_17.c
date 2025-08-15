// 17. Calculate area & perimeter of a square. A = L², P = 4L

#include <stdio.h>
#include <math.h>
int main() {

    float l;
    printf("Enter the side of square : ");
    scanf("%f", &l);

    float p;
    p=4.0*l;
    float a;
    a=pow(l,2.0);
    
    printf("The perameter is %f \n", p);
    printf("The area is %f \n", a);

    
    return 0;
}