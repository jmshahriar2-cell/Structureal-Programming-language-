// Write a programme to calculate the factorial of
// a given number using for loop.

#include <stdio.h>

int main(){
    int fact,product=1,i=1;

    printf("Enter the number: ");
    scanf("%d",&fact);
    while(i<=fact){
        product *= i;
        i++;
    }
    printf("The factorial of %d is %d.",fact,product);
    return 0;
}