// Write a program to take string as an input from the user using %s.

#include <stdio.h>
#include<string.h>

int main(){
    char name[60];
    printf("Enter your first name: ");
    scanf("%s",name);
    printf("%s",name);

    return 0;
}