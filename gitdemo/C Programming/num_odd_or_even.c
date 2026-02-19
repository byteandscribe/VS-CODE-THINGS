#include <stdio.h>
void main(){
    int A;
    printf("Enter A:");
    scanf("%d", &A);
    if (A%2 == 0){
        printf("The number is even.\n");
    }
    else{
        printf("The number is odd.\n");
    }
}