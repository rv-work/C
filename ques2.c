#include <stdio.h>

int main() {
    char c1 = 'E' , c2 = '5' , c3 = '?' ;

    printf("Enter the Value of a: ");
    scanf("%f", &a);

    printf("Enter the Value of b: ");
    scanf("%f", &b);

    printf("Enter the Value of c: ");
    scanf("%f", &c);

    float net = a + b + c;
    printf("The Calculated Value Of 1st IS : %f\n", net);

    float net1 = 2 * b + 3 * (a - c);
    printf("The Calculated Value Of 2nd IS : %f\n", net1);

    float net2 = a / b;
    printf("The Calculated Value Of 3rd IS : %f\n", net2);

   

    float net4 = a / (b+c);
    printf("The Calculated Value Of 5th IS : %f\n", net4);

    float net5 = (a/b) + c;
    printf("The Calculated Value Of 6th IS : %f\n", net5);

    float net6 = 2*a / 3*b;
    printf("The Calculated Value Of 7th IS : %f\n", net6);

    float net7 = 2*a/(3*b);
    printf("The Calculated Value Of 8th IS : %f\n", net7);

 
    return 0;
}
