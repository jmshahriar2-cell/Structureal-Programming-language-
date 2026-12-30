// Write a program to create an array of 10 integers and
// store multiplication table of 5 in it.

#include <stdio.h>

int main(){
    int arr[10],n;

    printf("Enter the number to print its multiplication table: ");
    scanf("%d",&n);
    for(int i=0;i<10;i++){
        arr[i]=n*(i+1);
        printf("%d * %d = %d\n",n,i+1,arr[i]);
    }

    return 0;
}