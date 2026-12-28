// Write a C programme to calculate the factorial of a given 
//number.
#include <stdio.h>
int fact(int);
int fact(int n){
    if(n==1 || n==0){
        return 1;
    }
    else{return n * fact(n-1);}
}
int main(){
    int n;
    
    printf("Enter the number: ");
    scanf("%d",&n);

    fact(n);
    printf("The factorial of %d is %d.",n,fact(n));

    return 0;
}