#include <stdio.h>

int main() {
    int hardness, tensile , grade = 0;
    float carbon;
    
    printf("Enter The Value Of Carbon Content: ");
    scanf("%f", &carbon);
    printf("Enter The Value Of Hardness: ");
    scanf("%d", &hardness);
    printf("Enter The Tensile Strength: ");
    scanf("%d", &tensile);

    if (hardness > 50) grade += 1;
    if (carbon < 0.7) grade += 2;
    if (tensile < 5600) grade += 4;

    switch (grade) {
        case 7:
            printf("Steel is Of Grade 10\n");
            break;
        case 3:
            printf("Steel is Of Grade 9\n");
            break;
        case 6:
            printf("Steel is Of Grade 8\n");
            break;
        case 5:
            printf("Steel is Of Grade 7\n");
            break;
        case 1:
        case 2:
        case 4:
            printf("Steel is Of Grade 6\n");
            break;
        default : 
            printf("Steel is Of Grade 5\n");
    }

    return 0;
}
