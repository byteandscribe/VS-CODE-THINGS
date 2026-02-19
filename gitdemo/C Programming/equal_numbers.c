#include <stdio.h>

int main() {
    int a, b;

    // Step 1: Input two numbers
    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // Step 2: Check equality using conditional operator
    (a == b) ? printf("Both numbers are equal.\n") : printf("Numbers are not equal.\n");
}
