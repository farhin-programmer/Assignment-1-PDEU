// 5. Add, multiply, subtract and divide two numbers.

#include<stdio.h>
#include<math.h>

int main(){


    int a,b;
    printf("Enter the first number : ");
    scanf("%d", &a);

    printf("Enter the second number : ");
    scanf("%d", &b);

   
    printf("The addition of YOUR two numbers is : %d \n", a + b);
    printf("The substraction of YOUR two numbers is : %d \n", a - b);
    printf("The substraction of YOUR two numbers is : %d \n", a * b);
    printf("The substraction of YOUR two numbers is : %d \n", a / b);

    return 0;
}