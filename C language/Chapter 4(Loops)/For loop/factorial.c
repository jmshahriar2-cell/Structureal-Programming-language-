// Write a programme to calculate the factorial of
// a given number using for loop.

#include <stdio.h>

int main(){
    int fact,i,product=1;

    printf("Enter the number: ");
    scanf("%d",&fact);

    for(i=1;i<=fact;i++){
        product *= i;  
    }
    printf("The factorial of %d is %d.",fact,product);
    return 0;
}