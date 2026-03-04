#include <stdio.h>

int main() {
    int a, b, c;

    // Input three sides of the triangle
    printf("Enter the length of side a: ");
    scanf("%d", &a);

    printf("Enter the length of side b: ");
    scanf("%d", &b);

    printf("Enter the length of side c: ");
    scanf("%d", &c);

    // Check if the given sides can form a triangle
    if (a + b > c && a + c > b && b + c > a) {
            printf("The given sides forms a triangle.\n");
        // Check the type of triangle
        
          if (a == b && b == c) {
            printf("The given sides form an equilateral triangle.\n");
        } else if (a == b || b == c || a == c) {
            printf("The given sides form an isosceles triangle.\n");
        } else {
            printf("The given sides form a scalene triangle.\n");
        }
    } else {
        printf("The given sides do not form a triangle.\n");
    }

    return 0;
}
