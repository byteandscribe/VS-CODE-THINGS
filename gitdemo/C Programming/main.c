#include <stdio.h>
int main() {
    int n, num, rem, sum = 0;
    printf ("Enter a number: ");
    scanf("%d", &n);
    num = n;
    while (n>0){
        rem = n% 10;
        sum = sum + (rem * rem * rem);
        n=n/10;
    }
    if (sum == num){
        printf ("%d is an Armstrong No.\n ", num);
    }
    else{
        printf("%d is not an Armstrong No.\n", num);
    }
}
