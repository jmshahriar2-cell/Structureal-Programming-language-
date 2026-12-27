// Write a program to print the value of a variable i by using call by value and
// verify that it does not change the value of the variable.

#include <stdio.h>

void call_by_value(int a) {
    printf("Inside call_by_value (received): %d\n", a);
    a = 99; // Modifies only the local copy, not main's i
    printf("Inside call_by_value (after change): %d\n", a);
}

int main(void) {
    int i = 4;

    call_by_value(i);
    printf("The value of 'i' in main is %d.\n", i);

    return 0;
}