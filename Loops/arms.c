#include <stdio.h>
int main() {
    int num, i, originalNum, digit, reverse = 0, sum = 0;
   
    printf("Enter a three-digit number: ");
    scanf("%d", &num);

    originalNum = num;

    i = num;
    while (i != 0) {
        digit = i % 10;
        reverse = reverse * 10 + digit;
        i /= 10;
    }

    i = num;
    while (i != 0) {
        digit = i % 10;
        sum += digit * digit * digit;
        i /= 10;
    }

    if (num == reverse) {
        printf("%d is a Palindrome number.\n", num);
    } else {
        printf("%d is not a Palindrome number.\n", num);
    }

    if (num == sum) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}
