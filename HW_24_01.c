// 24. Swap two values (wihtout third variables....)

#include <stdio.h>
#include <math.h>
int main() {
    // 🌟 Your code starts here

    int a,b,temp;
    printf("Enter the first numbr a : \n");
    scanf("%d", &a);

    printf("Enter the first numbr b : \n");
    scanf("%d", &b);

    printf("\n Before swapping: a = %d, b = %d", a, b);

   a = a + b;
   
   b = a - b;
   a = a - b; 
   

     printf("\n After swapping: a = %d, b = %d", a, b);
    
    
    // 🌟 Your code ends here
    return 0;
}