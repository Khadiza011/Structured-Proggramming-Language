// Find the area of a triangle using a function.
#include <stdio.h>

// This function receives the base and height and returns the area.
float area(float base, float height)
{
    return 0.5f * base * height;
}

int main(void)
{
    float base, height, result;

    printf("Enter base: ");
    scanf("%f", &base);

    printf("Enter height: ");
    scanf("%f", &height);

    // Call the function and store its returned value.
    result = area(base, height);
    printf("Area of the triangle is: %.2f\n", result);

    return 0;
}
