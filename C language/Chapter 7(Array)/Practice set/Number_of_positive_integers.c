// Write a program containing functions which counts the number of positive integers in
// an array.

#include <stdio.h>
int number_of_positive_integers=0;
int count(int arr[],int n){
    for(int i=0;i<n;i++){
        if(arr[i]>0){
            number_of_positive_integers++;
        }
    }
    return number_of_positive_integers;
}

int main(){
    int arr[]={1,2,3,4,5,6,7,8,9,10};

    printf("The number of positive integer is %d.",count(arr,10));
    return 0;
}