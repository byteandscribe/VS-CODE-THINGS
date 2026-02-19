#include <stdio.h>

void main() {
    char gender;
    int age;

    // Step 1: Input gender and age
    printf("Enter gender (M/F): ");
    scanf("%c", &gender);  
    // space before %c to ignore newline
    printf("Enter age: ");
    scanf("%d", &age);

    // Step 2: Check eligibility
    if (gender == 'M') {
        if (age >= 21)
            printf("You are eligible to vote.\n");
        else
            printf("You are not eligible to vote.\n");
    }
    else if (gender == 'F') {
        if (age >= 18)
            printf("You are eligible to vote.\n");
        else
            printf("You are not eligible to vote.\n");
    }
    else {
        printf("Invalid gender input.\n");
    }
}
