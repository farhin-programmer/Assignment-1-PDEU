// 18. Calculate area & perimeter of a rectangle. A = L * B, P = 2(L + B)

#include <stdio.h>
#include <math.h>
int main() {

    float l,b;
    printf("Enter the length of a rectangle : \n");
    scanf("%f", &l);

    printf("Enter the breadth of a rectangle : \n");
    scanf("%f", &b);

    float a,p;
    a = l*b;
    p = (2.0*(l+b));
    printf("The value of perimeter of a rectangle is : %f \n", a);
     printf("The value of area of a rectangle is : %f \n", p);

    
    return 0;
}