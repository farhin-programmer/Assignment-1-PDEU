// 16. Calculate interest where I = PRN / 100.

#include <stdio.h>
#include <math.h>
int main() {

    float p,r,n;
    printf("Enter the prize : \n");
    scanf("%f", &p);

     printf("Enter the rate : \n");
    scanf("%f", &r);

    printf("Enter the time : \n");
    scanf("%f", &n);


    float I;
    I = (p*r*n)/100.0;

    printf("YOUR interest is %f", I);
    

    
    return 0;
}