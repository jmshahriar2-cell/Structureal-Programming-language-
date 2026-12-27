// Write a function and pass the value by reference.

#include <stdio.h>
int swap(int*,int*);
int swap(int *a,int *b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int x=5,y=6;
    printf("x,y=%d,%d\n",x,y);
    swap(&x,&y);
    printf("The swaped values are %d,%d.",x,y);
    
    return 0;
}