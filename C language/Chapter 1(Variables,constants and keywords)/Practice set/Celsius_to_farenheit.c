#include <stdio.h>

int main(){
    float f,c;
    printf("Enter the temperature in celsius: ");
    scanf("%f",&c);

    f=(9.0/5.0)*c+32;
    printf("Value of temperature in ferenheit is: %f",f);
    return 0;
}