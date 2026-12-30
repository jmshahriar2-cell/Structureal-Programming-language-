// Write a C programme to store marks of 5 students using
// array and print them using pointer.

#include <stdio.h>

int main(){
    int marks[]={66,89,68,90,87};
    int *ptr=marks;
    for(int i;i<4;i++){
        printf("The value at index %d is %d.\n",i,*ptr);
        ptr++;
    }
    return 0;
}