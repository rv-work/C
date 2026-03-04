#include <stdio.h>

int main() {
    int a, b, c;

    printf("Enter the Value of a: ");
    scanf("%d", &a);

    printf("Enter the Value of b: ");
    scanf("%d", &b);

    printf("Enter the Value of c: ");
    scanf("%d", &c);

    int net = a + b + c;
    printf("The Calculated Value Of 1st IS : %d\n", net);

    int net1 = 2 * b + 3 * (a - c);
    printf("The Calculated Value Of 2nd IS : %d\n", net1);

    int net2 = a / b;
    printf("The Calculated Value Of 3rd IS : %d\n", net2);

    int net3 = a % b;
    printf("The Calculated Value Of 4th IS : %d\n", net3);

    int net4 = a / c;
    printf("The Calculated Value Of 5th IS : %d\n", net4);

    int net5 = a % c;
    printf("The Calculated Value Of 6th IS : %d\n", net5);

    int net6 = a * b / c;
    printf("The Calculated Value Of 7th IS : %d\n", net6);

    int net7 = a * (b / c);
    printf("The Calculated Value Of 8th IS : %d\n", net7);

    int net8 = (a * c) % b;
    printf("The Calculated Value Of 8th IS : %d\n", net8);

    int net9 = a * (c % b);
    printf("The Calculated Value Of 10th IS : %d\n", net9);

    return 0;
}
