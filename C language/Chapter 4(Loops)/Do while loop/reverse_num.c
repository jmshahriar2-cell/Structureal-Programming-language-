// Write a C programme to reverse a number given as input.
#include <stdio.h>
int reverse_num(int num){
        int rev=0,rem;
    do
    {
        rem=num%10;
        rev=rev*10+rem;
        num=num/10;
    } while (num!=0);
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