#include <stdio.h>

int main()
{
    float radius, area;
    // Take radius as input
    
    printf("Enter the radius of circle: ");
    scanf("%f", &radius);

    // Calculate area
    area = 3.14159 * radius * radius;

    // Display result

    printf("\nArea of Circle = %.2f\n", area);
    return 0;
}