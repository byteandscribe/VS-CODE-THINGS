#include <stdio.h>

int main() {
    int n, i, sum = 0;

    // Step 1: Input n
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Step 2: Calculate sum of even numbers up to n
    for (i = 3; i <= n; i += 3) {
        sum = sum + i;
    }

    // Step 3: Display result
    printf("Sum of given series up to %d = %d\n", n, sum);
}
