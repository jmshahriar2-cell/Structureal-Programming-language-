// Write a C programme to reverse a given number as input.

#include <stdio.h>

int reverse_num(int);
int reverse_num(int num){
    int rev=0,rem;
    while (num!=0)
    {
        rem=num%10;
        rev=rev*10+rem;
        num=num/10;
    }
    return rev;
}


int main(){
    int num;
    printf("Enter the number you want to reverse: ");
    scanf("%d",&num);
    int rev=reverse_num(num);
    printf("The reversed number is: %d",rev); 
    return 0;
}