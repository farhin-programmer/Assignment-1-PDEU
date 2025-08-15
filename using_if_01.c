// 1. Find out largest and smallest of two values.

#include <stdio.h>
#include <math.h>
int main() {

    
    int a,b; // we can use float also but let's do it with int for now!
    printf("Enter the first number a : \n");
    scanf("%d", &a);

    printf("Enter the first number b : \n");
    scanf("%d", &b);

    if(a>b){
        printf("The number a=%d is largest number AND \n", a);
        printf("The number b=%d is smallest number \n", b);
    } 
    else if(a==b){
          printf("BOTH numbers are same \n");
    }
    else{
        printf("The number b=%d is largest number AND \n", b);
        printf("The number a=%d is smallest number \n", a);
    }

    
    return 0;
}