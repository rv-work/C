#include <stdio.h>
int main() {
    int n;
    float X, sum = 1.0, term = 1.0; 

    printf("Enter the value of X: ");
    scanf("%f", &X);
    printf("Enter the number of terms n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        term *= X / i; 
        if (i % 2 == 0) {
            sum += term; 
        } else {
            sum -= term; 
        }
    }

    printf("The sum of the series is: %.2f\n", sum);

    return 0;
}
