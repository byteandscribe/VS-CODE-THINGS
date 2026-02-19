#include <stdio.h>
#include <string.h>

int main() {
    char name1[50], name2[50];
    int result;

    // Step 1: Input names
    printf("Enter first name: ");
    gets(name1);

    printf("Enter second name: ");
    gets(name2);

    // Step 2: Compare names
    result = strcmp(name1, name2);

    // Step 3: Use if–else ladder
    if (result == 0) {
        printf("The two names are similar.\n");
    } 
    else if (result > 0) {
        printf("The first name comes after the second name alphabetically.\n");
    } 
    else {
        printf("The first name comes before the second name alphabetically.\n");
    }
}
