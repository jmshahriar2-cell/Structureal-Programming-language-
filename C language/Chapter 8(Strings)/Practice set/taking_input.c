// Write a program to take string as an input from the user using %c and %s and
// confirm that the strings are equal.

#include <stdio.h>
#include<string.h>

int main(){
    char name1[10];
    printf("Enter your first name: ");
    scanf("%s",name1);
    printf("%s\n",name1);
    char e;
    scanf("%c",&e);
    
    char name2[11];
    printf("Enter your second name: \n");
    for(int i=0;i<9;i++){
        scanf("%c",&name2[i]);
        if (name2[i] == '\n') {
            name2[i]='\0';
            break;
        }
    }
    printf("%s\n",name2);
    int compare=strcmp(name1,name2);
    if(compare==0){
        printf("The two strings are equal.\n");
    }
    else{
        printf("The two strings are not equal.\n");
    }

    return 0;
}