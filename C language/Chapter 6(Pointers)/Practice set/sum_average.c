// Write a program using a function which calculates the sum and average of two
// numbers. Use pointers and print the values of sum and average in main() .

#include <stdio.h>
void sum_avg(int*,int*,int*,float*);
void sum_avg(int *a,int *b,int *sum,float *avg){
    *sum=*a + *b;
    *avg=(*a + *b)/2.00;
}

int main(){
    int x=5,y=6,sum=0;
    float avg=0.00;
    printf("The numbers are %d,%d.\n",x,y);
    sum_avg(&x,&y,&sum,&avg);
    
    printf("The sum is %d.\n",sum);

    printf("The average is %.2f.\n",avg);
    
    return 0;
}