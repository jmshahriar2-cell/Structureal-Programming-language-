// Write a C programme to print the following pattern where 
// number of lines will be given as input.
//    *
//   **
//  *** 
// ****

#include <stdio.h>

int main(){
    int n,i,j;
    printf("Enter number of lines: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(i+j>=(n-1)){
                printf("*");
            }
            else{printf(" ");}
        }
        printf("\n");
    }
    return 0;
}