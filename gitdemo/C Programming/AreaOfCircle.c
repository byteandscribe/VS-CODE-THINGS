#include <stdio.h>
int main () {
    float r, a;


    printf("Enter r:");
    scanf("%f", &r);

    a = 3.14 * r * r;
    printf("Area: %.2f\n", a);
}