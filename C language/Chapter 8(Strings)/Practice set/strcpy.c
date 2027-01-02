// Write your own version of strcpy function from <string.h> .

#include <stdio.h>

int my_strlen(char str[]){
    int i=0,count;
    char c=str[i];
    while (c!='\0'){
        c=str[i];
        i++;
    }
    count=i-1;
    return count;
}

void my_strcpy(char target[],char source[]){
    for(int i=0;i<my_strlen(source);i++){
        target[i]=source[i];
    }
    target[my_strlen(source)]='\0';
}

int main(){
    char source[30];
    printf("Enter the string that you want to copy:");
    gets(source);
    char target[40];
    my_strcpy(target,source);
    printf("target:%s\nsource:%s\n",target,source);
    
    return 0;
}
