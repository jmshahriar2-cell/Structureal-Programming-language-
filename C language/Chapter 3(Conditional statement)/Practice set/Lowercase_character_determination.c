// Write a program to determine whether a character entered by the user is lowercase or
// not.

#include <stdio.h>

int main(){
    char a;
    printf("Enter the alphabet: ");
    scanf("%c",&a);

    printf("%c\n",a);

    if(a>=65 && a<=90){
        printf("It is an uppercase character.");
    }
    else{printf("It is a lowercase character.");}
    return 0;
}