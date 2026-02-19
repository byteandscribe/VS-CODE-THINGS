#include <stdio.h>

void main() {
    float a, b, result;

    // Step 1: Input numbers
    printf("Enter numerator: ");
    scanf("%f", &a);
    printf("Enter denominator: ");
    scanf("%f", &b);

    // Step 2: Check for undefined (division by zero)
    if (b == 0) {
        printf("Result is undefined (division by zero).\n");
    }
    else {
        result = a / b;
        printf("Result = %.2f\n", result);
    }
}
