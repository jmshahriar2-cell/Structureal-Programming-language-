// Write a program to print the value of a variable i by using a pointer to pointer
// type variable.

#include <stdio.h>

int main(){
    int i=4;
    int *ptr=&i;
    int **pptr=&ptr;

    printf("The value of \'i\' is %d.",**pptr);

    return 0;
}