
#include <stdio.h>
#define PI 3.14
// Function to calculate area
float area(float r)
{
return PI * r * r;
}
int main()
{
float radius, result;
printf("Enter the radius of circle: ");
scanf("%f", &radius);
result = area(radius);
printf("Area of circle = %.2f", result);
return 0;
}
