//write a programme to sum first ten natural numbers.

#include <stdio.h>

int main(){
    int n=10,i=0,sum=0;
    while(i<=n){
        sum += i;
        i++;
    }
    printf("The sum of first %d natural numbers are: %d",n,sum);
    return 0;
}