#include <stdio.h>

int main() {
    float radius, diameter;

    // Prompt user for radius
    printf("Enter radius of circle: ");
    scanf("%f", &radius);

    // Calculate diameter: D = 2 * r
    diameter = 2 * radius;

    // Display the result
    printf("Diameter of circle = %.2f units\n", diameter);
}

