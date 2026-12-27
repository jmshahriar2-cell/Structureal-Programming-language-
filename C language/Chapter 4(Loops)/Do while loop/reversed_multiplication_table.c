// 

#include <stdio.h>

int main(){
    int n=10,i=10;
    do{
        printf("%d * %d = %d\n",n,i,i*n);
        i--;
    }while (i >= 1);
    return 0;
}