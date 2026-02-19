#include <stdio.h>

int main() {
    int n, i, sum = 0;

    // Step 1: Input the value of n
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Step 2: Calculate sum of squares
    for (i = 1; i <= n; i++) {
        sum = sum + (i * i);
    }

    // Step 3: Display result
    printf("Sum of series %d^2 = %d\n", n, sum);
}
