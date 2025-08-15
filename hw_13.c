// 13. Convert bytes into KB, MB and GB.

#include<stdio.h>
#include<math.h>

// Convert bytes into KB, MB and GB.

int main(){

    long long bytes, kb,mb,gb;
    
    printf("Enter the bytes :  \n"); 
    scanf("%lld", &bytes);

    printf("The kilobytes of your entered value is : %lld \n", bytes/1024);
     printf("The megabytes of your entered value is : %lld \n", bytes/(1024*1024));
      printf("The gigabytes of your entered value is : %lld \n", bytes/(1024*1024*1024));


    

    return 0;
}