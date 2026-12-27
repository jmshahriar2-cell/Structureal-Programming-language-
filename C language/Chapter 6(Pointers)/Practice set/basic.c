#include <stdio.h>
int main (){
int i = 8;
int *j;
j = &i;
printf("add i= %u\n",&i);//Prints i= address of i
printf("add i= %u\n",j);//Prints i= address of i
printf("add j= %u\n",&j);//Prints j=address of j
printf("value i= %d\n",i);//Prints i= 8
printf("value i= %d\n",*(&i));//Prints i= 8
printf("value i= %d\n",*j);// Prints i= 8
return 0;
}