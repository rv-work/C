#include <stdio.h>
#include <math.h>

int main() {
    float principal;
    double rate, time, compoundInterest;

    // Input principal amount, rate of interest, and time
    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter rate of interest (in percentage): ");
    scanf("%lf", &rate);

    printf("Enter time (in years): ");
    scanf("%lf", &time);

    // Calculate compound interest
    compoundInterest = principal * (pow((1 + rate / 100), time)) - principal;

    // Output compound interest
    printf("Compound Interest: %.2f\n", compoundInterest);

    return 0;
}
