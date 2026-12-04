#include <stdio.h>
#define pi 3.14159
#define square(x) ((x) * (x))
int main()
{
printf(“Name : Mandeep Kumar\n”);
printf(“Roll Number : 2610990951\n”);

    int radius;
    float area;
    radius = 5;
    area = pi * square(radius);
    printf("Radius = %d\n", radius);
    printf("Area of circle = %.2f", area);
    
    return 0;
}
