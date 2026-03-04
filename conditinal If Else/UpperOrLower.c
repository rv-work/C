#include <stdio.h>

int main() {
    char input;

    printf("Enter a character: ");
    scanf(" %c", &input);

    // Check if the input is uppercase 65 to 90 
    if (input >= 'A' && input <= 'Z') {
        printf("%c is an uppercase letter.\n", input);
    }
    // Check if the input is lowercase 97 to 122
    else if (input >= 'a' && input <= 'z') {
        printf("%c is a lowercase letter.\n", input);
    }
    // Check if the input is a digit 48 to 57
    else if (input >= '0' && input <= '9') {
        printf("%c is a digit.\n", input);
    }
    // If not uppercase, lowercase, or digit, then it's a special character
    else {
        printf("%c is a special character.\n", input);
    }

    return 0;
}
