#include <stdio.h>

int main() {
    int num, i;

    // Step 1: Input number
    printf("Enter a number to generate its table: ");
    scanf("%d", &num);

    // Step 2: Generate table using loop
    printf("\nMultiplication Table of %d:\n", num);

    for (i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", num, i, num * i);
    }
}
