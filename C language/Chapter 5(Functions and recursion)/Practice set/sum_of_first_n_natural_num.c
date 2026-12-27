// Write a recursive function to calculate the sum of first 'n' natural numbers.

#include <stdio.h>

int sum(int);
int sum(int n){
    if(n == 1){
        return 1;
    }
    return n + sum(n-1);
}

int main(){
    int n;
    printf("Enter how many first natural numbers you want to sum: ");
    scanf("%d",&n);
    printf("The sum of first %d natural number is %d.",n,sum(n));
    
    return 0;
}