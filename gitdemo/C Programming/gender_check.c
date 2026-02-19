#include <stdio.h>

int main() {
    char gender;

    // Step 1: Input gender
    printf("Enter gender (M/F/T): ");
    scanf(" %c", &gender);  // Space before %c ignores any newline character

    // Step 2: Check gender category
    if (gender == 'M')
        printf("Gender: Male\n");
    else if (gender == 'F')
        printf("Gender: Female\n");
    else if (gender == 'T')
        printf("Gender: Transgender\n");
    else
        printf("Invalid gender input.\n");
}
