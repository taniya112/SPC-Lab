#include <stdio.h>
#define PI 3.14159 
 #define RADIUS 5 
 #define SQUARE(x) ((x) * (x)) 
int main() 
{
 float area = PI * SQUARE(RADIUS);
 printf("Radius = %d\n", RADIUS);
 printf("Area of Circle = %f\n", area);
return 0; 
}