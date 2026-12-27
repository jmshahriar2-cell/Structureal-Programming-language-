// Write a program to print the address of a variable. Use this address to get the value of
// the variable.

#include <stdio.h>

int main(){
    int a=4;
    int *b=&a;

    printf("The address of the variable a is: %p\n",&a);
    printf("The value of the variable is: %d\n",*b);
    return 0;
}