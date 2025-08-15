// 9. Convert Rs. into dollars where 1 $ = 48 Rs.

#include<stdio.h>
#include<math.h>

int main(){

   float Rs;
   printf("Enter the money into ruppees : ");
   scanf("%f", &Rs);

   float D;
   D = (Rs / 48);
   printf("Your money into ruppees is : %f", D);

    
    return 0;
}