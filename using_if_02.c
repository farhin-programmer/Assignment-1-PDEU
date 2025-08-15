// 2. Find out largest and smallest of three values.

#include <stdio.h>
#include <math.h>
int main() {

    int a,b,c;
    printf("Enter the first number a : \n");
    scanf("%d", &a);

    printf("Enter the first number b : \n");
    scanf("%d", &b);

    printf("Enter the first number c : \n");
    scanf("%d", &c);

               // for largest 
    if(a >= b && a >= c){
           printf("Largest number is : %d \n", a);
    } 
    else if(b >= a && b >= c){
           printf("Largest number : %d \n", b);
    } 
    else{
        printf("Largest number : %d \n", c);
    }  

            // for smallest
    if(a <= b && a <= c){
           printf("Smallest number is : %d \n", a);
    } 
    else if(b <= a && b <= c){
           printf("Smallest number : %d \n", b);
    } 
    else{
        printf("Smallest number : %d \n", c);
    }   

    

    return 0;
}