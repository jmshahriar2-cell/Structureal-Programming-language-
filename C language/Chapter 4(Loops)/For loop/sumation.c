//write a programme to sum first ten natural numbers.

#include <stdio.h>

int main(){
    int n=10,i,sum=0;

    for(i=0;i<=n;i++){
        sum += i;
    }
    printf("The sum of first %d natural number is: %d",n,sum);
    return 0;
}