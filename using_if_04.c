// 4. Find out whether a given no. is divisible by 7 or not.

#include <stdio.h>
#include <math.h>
int main() {

    int n;
    printf("Enter a number : ");
    scanf("%d", &n);

    if(n % 7 == 0){
           printf("The number is divisible by 7");
    } else{
        printf("the number is NOT divisible by 7");
    }
    
    return 0;
}