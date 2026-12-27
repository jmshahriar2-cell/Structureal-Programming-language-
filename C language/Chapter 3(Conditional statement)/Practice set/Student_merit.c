// Write a program to determine whether a student has passed or failed. To pass, a
// student requires a total of 40% and at least 33% in each subject. Assume there are
// three subjects and take the marks as input from the user.

#include <stdio.h>

int main(){
    int a,b,c,sum;

    printf("Enter marks obtained in math: ");
    scanf("%d",&a);
    printf("Enter marks obtained in English: ");
    scanf("%d",&b);
    printf("Enter marks obtained in Bangla: ");
    scanf("%d",&c);
    sum=((a+b+c)/3);

    if(sum>=40 && a>=33 && b>=33 && c>=33){
        printf("Passed.");
    }
    else{printf("Failed.");}
    return 0;
}