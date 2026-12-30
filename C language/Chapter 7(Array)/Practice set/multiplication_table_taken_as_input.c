// Create an array of size 3 × 10 containing multiplication tables 
// for a custom input given by the user.

#include <stdio.h>

int main(){
    int n1,n2,n3;
    printf("Enter any three numbers to print their table:");
    scanf("%d %d %d",&n1,&n2,&n3);
    int arr[3][10];
    int mult[]={n1,n2,n3};

    for(int i=0;i<3;i++){
        for(int j=0;j<10;j++){
            printf("%d * %d = %d\n",mult[i],j+1,mult[i]*(j+1));
        }
        printf("\n");
    }
    return 0;
}