#include <stdio.h>

int main()
{
    float length, breadth, radius;
    float area, perimeter, circleArea, circumference;

    printf("Enter length and breadth: ");
    scanf("%f%f", &length, &breadth);

    printf("Enter radius: ");
    scanf("%f", &radius);

    area = length * breadth;
    perimeter = 2 * (length + breadth);

    circleArea = 3.14 * radius * radius;
    circumference = 2 * 3.14 * radius;

    printf("Rectangle Area = %.2f\n", area);
    printf("Rectangle Perimeter = %.2f\n", perimeter);
    printf("Circle Area = %.2f\n", circleArea);
    printf("Circle Circumference = %.2f\n", circumference);

    return 0;
}