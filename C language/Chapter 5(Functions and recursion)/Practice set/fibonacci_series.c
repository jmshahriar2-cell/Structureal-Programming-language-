// Write a program using recursion to calculate 
// nth element of Fibonacci series.

#include <stdio.h>

int fibo(int);
int fibo(int n){
    if(n==1 || n==2){
        return n-1;
    }
    return fibo(n-1) + fibo(n-2);
}

int main(){
    int n;
    printf("Enter the term of the series: ");
    scanf("%d",&n);
    printf("The value of fibonacci series at %d term is %d.",n,fibo(n));
    
    return 0;
}