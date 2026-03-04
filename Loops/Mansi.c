#include <stdio.h>

// Function to print a character pattern
void printPattern(char c, int row) {
    // Define patterns for each character in the name
    const char* patterns[11][7] = {
        {"**   **", "**   **", "*** ***", "** * **", "**   **", "**   **", "**   **"}, // M
        {"  ***  ", " *   * ", "*     *", "*******", "*     *", "*     *", "*     *"}, // A
        {"**    *", "***   *", "****  *", "** *  *", "**  * *", "**   **", "**    *"}, // N
        {" ***** ", "*     *", "*      ", " ***** ", "      *", "*     *", " ***** "}, // S
        {" ***** ", "   *   ", "   *   ", "   *   ", "   *   ", "   *   ", " ***** "}, // I
        {"       ", "       ", "       ", "       ", "       ", "       ", "       "}, // Space
        {" ***** ", "*     *", "*      ", "*  ****", "*     *", "*     *", " ***** "}, // G
        {"****** ", "*     *", "*     *", "****** ", "*   *  ", "*    * ", "*     *"}, // R
        {"*     *", "*     *", "*  *  *", "*  *  *", "*  *  *", "* * * *", "**   **"}, // W
        {"*      ", "*      ", "*      ", "*      ", "*      ", "*      ", "****** "}  // L
    };
    
    // Map characters to pattern indices
    int index;
    switch (c) {
        case 'M': index = 0; break;
        case 'A': index = 1; break;
        case 'N': index = 2; break;
        case 'S': index = 3; break;
        case 'I': index = 4; break;
        case ' ': index = 5; break;
        case 'G': index = 6; break;
        case 'R': index = 7; break;
        case 'W': index = 8; break;
        case 'L': index = 9; break;
        default: index = 5; break; // Treat unknown characters as space
    }
    
    // Print the pattern for the given row
    printf("%s ", patterns[index][row]);
}

int main() {
    char name[] = "MANSI AGRAWAAL";
    int length = sizeof(name) / sizeof(name[0]) - 1; // Exclude the null terminator

    // Print each row of the pattern
    for (int row = 0; row < 7; row++) {
        for (int i = 0; i < length; i++) {
            printPattern(name[i], row);
        }
        printf("\n");
    }

    return 0;
}
