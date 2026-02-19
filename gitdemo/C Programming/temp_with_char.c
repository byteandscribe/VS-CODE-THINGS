#include <stdio.h>

int main() {
    char choice;
    float C, F;

    printf("Enter 'C' to convert Celsius to Fahrenheit or 'F' to convert Fahrenheit to Celsius: ");
    scanf("%c", &choice);

    if (choice == 'C' || choice == 'c') {
        printf("Enter temperature in Celsius: ");
        scanf("%f", &C);
        F = (9 * C + 160) / 5;
        printf("Temperature in Fahrenheit: %.2f\n", F);
    } 
    else if (choice == 'F' || choice == 'f') {
        printf("Enter temperature in Fahrenheit: ");
        scanf("%f", &F);
        C = (5 * F - 160) / 9;
        printf("Temperature in Celsius: %.2f\n", C);
    } 
    else {
        printf("Invalid choice!\n");
    }

    return 0;
}
