#include <stdio.h>

int main(){
    float rad,height;
    printf("Enter the radius of the circle: ");
    scanf("%f",&rad);
    printf("The area of the circle is: %f\n", 3.1416*rad*rad);

    printf("Enter the height of the cylinder: ");
    scanf("%f",&height);

    printf("The volume of the cylinder is: %f",3.1416*rad*rad*height);

    return 0;
}