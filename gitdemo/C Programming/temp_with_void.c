#include <stdio.h>

void main() {
    int choice;
    float C, F;

    printf("1. Convert Celsius to Fahrenheit\n");
    printf("2. Convert Fahrenheit to Celsius\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &C);
        F = (9 * C + 160) / 5;
        printf("Temperature in Fahrenheit: %.2f\n", F);
    }
    else if (choice == 2) {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &F);
        C = (5 * F - 160) / 9;
        printf("Temperature in Celsius: %.2f\n", C);
    }
    else {
        printf("Invalid choice!\n");
    }
}
