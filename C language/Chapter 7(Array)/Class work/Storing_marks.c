// Write a program to accept marks of five students in an 
// array and print them on the screen.

#include <stdio.h>

int main(){
    int marks[5]={55,88,80,48,99};
    for(int i=0;i<5;i++){
        printf("Mark of the %d student is: %d\n",i+1,marks[i]);
    }
    
    return 0;
}