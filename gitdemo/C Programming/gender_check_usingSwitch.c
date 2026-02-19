#include <stdio.h>

int main() {
    char gender;

    // Step 1: Input gender
    printf("Enter gender (M/F/T): ");
    scanf(" %c", &gender);  // space before %c ignores newline

    // Step 2: Check using switch
    switch (gender) {
        case 'M':
            printf("Gender: Male\n");
            break;

        case 'F':
            printf("Gender: Female\n");
            break;

        case 'T':
            printf("Gender: Transgender\n");
            break;

        default:
            printf("Invalid gender input.\n");
    }
}
