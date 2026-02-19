#include <stdio.h>

int main() {
    int n, i, sum = 0;

    // Step 1: Input the value of n
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Step 2: Calculate sum of cubes
    for (i = 1; i <= n; i++) {
        sum = sum + (i * i * i);
    }

    // Step 3: Display the result
    printf("Sum of the series %d^3 = %d\n", n, sum);
}
