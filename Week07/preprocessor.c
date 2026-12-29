#include<stdio.h>
#define PI 3.14
// Macro to calculate area of circle
#define AREA(r) (PI * r * r)
// Macro to calculate perimeter of rectangle
#define PERIMETER(l, b) (2 * (l + b))
int main()
{
float r, l, b;
printf("Enter the radius of circle: ");
scanf("%f", &r);
printf("Enter the length of rectangle: ");
scanf("%f", &l);
printf("Enter the breadth of rectangle: ");
scanf("%f", &b);
printf("\nArea of Circle = %.2f", AREA(r));
printf("\nPerimeter of Rectangle = %.2f", PERIMETER(l, b));
return 0;
}