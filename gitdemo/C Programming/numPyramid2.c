#include <stdio.h>

int main() {
    int i, j, space, n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        // Print spaces
        for (space = n; space > i; space--) {
            printf("   "); // Adjust spacing for alignment
        }

        // Print numbers in reverse order
        for (j = i; j >= 1; j--) {
            printf("%d  ", j);
        }

        printf("\n"); // Move to next row
    }
}
