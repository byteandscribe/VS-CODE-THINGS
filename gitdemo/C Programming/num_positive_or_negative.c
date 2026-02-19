#include <stdio.h>
void main() {
    int a;
    printf("Enter a:");
    scanf("%d", &a);
    if (a>0){
        printf("The number is positive.\n");
    }
    else if (a<0){
        printf("The number is negative.\n");
    }
    else{
        printf("The number is Zero.\n");
    }
}