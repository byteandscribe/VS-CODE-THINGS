#include <stdio.h>

int main() {
    int num, temp, rev = 0, rem;

    printf("Enter a number: ");
    scanf("%d", &num);

    temp = num;   // store original number

    while (temp > 0) {
        rem = temp % 10;          // extract last digit
        rev = rev * 10 + rem;     // build the reversed number
        temp = temp / 10;         // remove last digit
    }

    if (rev == num)
        printf("%d is a Palindrome number.", num);
    else
        printf("%d is NOT a Palindrome number.", num);
}
