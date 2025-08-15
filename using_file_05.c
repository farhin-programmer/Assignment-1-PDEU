/*
  Find out net sales where net sales = gross sales – discount.
  If gross sales > 20000, discount is 15%
  If gross sales > 10000, discount is 10% otherwise 5%
*/

#include <stdio.h>
#include <math.h>
int main() {

    int gs; // for gross sales
    int dis; // for discount 
    int ns; // for net sales

    printf("Enter the gross salary :");
    scanf("%d", &gs);
    
    if(gs > 20000){

           dis=(gs*15)/100;
           ns = gs - dis;
           printf("The net salary is %d", ns);

    } else if(gs > 10000){

           dis=(gs*10)/100;
           ns = gs - dis;
           printf("The net salary is %d", ns);

    } else{

           dis=(gs*5)/100;
           ns = gs - dis;
           printf("The net salary is %d", ns);

    }

    
    return 0;
}