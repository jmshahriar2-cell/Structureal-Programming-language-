// Write a program using function to find average of three numbers.
#include <stdio.h>

float avg(int a,int b,int c);

float avg(int a,int b,int c){
    return (a+b+c)/3.0;
}

int main(){
    int a=5,b=9,c=8;
    printf("The average is: %.2f",avg(a,b,c));
    return 0;
}