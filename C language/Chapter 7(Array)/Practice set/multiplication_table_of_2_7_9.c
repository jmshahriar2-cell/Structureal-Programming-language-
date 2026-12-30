// Create an array of size 3 × 10 containing multiplication tables of the numbers 2, 7 and
// 9 respectively.

#include <stdio.h>

int arr[3][10];
int mul[]={2,7,9};

int main(){
    for(int i=0;i<3;i++){
        for(int j=0;j<10;j++){
            printf("%d * %d = %d",mul[i],j+1,mul[i]*(j+1));
        printf("\n");
        }
        printf("\n");
    }
    
    return 0;
}