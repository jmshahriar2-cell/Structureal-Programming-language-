// Write your own version of strlen function from <string.h>.

#include <stdio.h>
#include <string.h>

int length(char str[]){
    int i=0,count;
    char c=str[i];
    while (c!='\0'){
        c=str[i];
        i++;
    }
    count = i-1;
    return count;
}

int main(){
    char str[30];
    printf("Enter your name: ");
    // scanf("%s",str);
    gets(str);
    printf("The length of the string is: %d",length(str));
    
    return 0;
}