#include <stdio.h>

void main() {
    int age;

    // Step 1: Input age
    printf("Enter your age: ");
    scanf("%d", &age);

    // Step 2: Check eligibility using conditional operator
    if (age >= 18){
        printf("You are eligible to vote.\n");
    }
    else{
        printf("You are not eligible to vote.\n");
    }
}
