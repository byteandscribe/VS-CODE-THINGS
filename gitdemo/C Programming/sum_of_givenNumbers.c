#include <stdio.h>
int main() {
    int i, sum = 0, n;
    printf("Enter the value of n:");
    scanf("%d", &n);
    for (i = 2; i <= n; i+=2) {
        sum += i;
    }
    printf("Sum of even numbers till %d is %d\n", n, sum);
}