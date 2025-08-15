// 8. Convert dollars into Rs. Where 1 $ = 48 Rs.

#include<stdio.h>
#include<math.h>

int main(){

   float D;
   printf("Enter the money into dollar : ");
   scanf("%f", &D);

   float Rs;
   Rs = (D * 48);
   printf("Your money into ruppees is : %f", Rs);

    
    return 0;
}