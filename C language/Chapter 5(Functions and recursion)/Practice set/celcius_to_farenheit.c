// Write a function to convert Celsius temperature into Fahrenheit.

#include <stdio.h>


float c_to_f(float);
int temp;

float c_to_f(float c){
    return (9.0*c)/5+32;
}

int main(){
    int c;
    printf("Enter the value of temperature in celsius: ");
    scanf("%d",&c);

    printf("The temperature in ferenheit is: %.2f",c_to_f(c));
    return 0;
}