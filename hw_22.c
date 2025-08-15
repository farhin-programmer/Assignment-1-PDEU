// 22. Calculate net sales where net sales = gross sales – 10% discount of gross sales.

#include <stdio.h>
#include <math.h>
int main() {
    // 🌟 Your code starts here

    float gs; // gross sales
    printf("Enter the gross salary : ");
    scanf("%f", &gs);

    float dis; // discount 
    dis = (0.10*gs);

    float ns; // net salary 
    ns = gs - dis;

    printf("The net salary is %f", ns);


    
    // 🌟 Your code ends here
    return 0;
}