#include <stdio.h>

int main() {
    float fahrenheit, celsius;

    // Input Fahrenheit temperature
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &fahrenheit);

    // Convert Fahrenheit to Celsius
    celsius = (((fahrenheit - 32) * 5) / 9);

    // Output Celsius temperature
    printf("Temperature in Celsius: %.2f\n", celsius);

    return 0;
}
