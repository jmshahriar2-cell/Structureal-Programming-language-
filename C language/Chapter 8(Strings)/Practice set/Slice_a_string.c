// Write a function slice() to slice a string. It should change the original string such
// that it is now the sliced string. Take m and n as the start and ending position for
// slice.

#include <stdio.h>
#include<string.h>

char* slice(char str[],int m,int n){
    char *ptr1=&str[m];
    char *ptr2=&str[n];
    str=ptr1;
    str[n]='\0';
    return str;
}

int main(){
    char str[20];
    printf("Enter your name:");
    gets(str);
    puts(str);

    printf("The slice of given string is: %s",slice(str,1,7));
    
    return 0;
}