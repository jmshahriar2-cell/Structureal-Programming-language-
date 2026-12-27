// Write a program to change the value of a variable
// to ten times its current value.

#include <stdio.h>

int _10x(int*);
int _10x(int *a){
    return *a = *a * 10;
}

int main(){
    int x=5;
    printf("The 10x value of %d ",x);
    _10x(&x);
    printf("is %d.",x);
    return 0;
}