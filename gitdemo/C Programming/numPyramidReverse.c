#include <stdio.h>

int main() {
    int i, j, n;

    printf("Enter number of rows: ");
    scanf("%d", &n);

    for (i = n; i >= 1; i--) {       // Outer loop → rows
        for (j = i; j >= 1; j--) {   // Inner loop → numbers
            printf("%d ", j);
        }
        printf("\n");
    }
}
