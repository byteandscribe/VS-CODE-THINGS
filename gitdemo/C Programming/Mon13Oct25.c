#include <stdio.h>
int main(){
    int A,B,C=0,D=0,E=0;
    printf("\nEnter two numbers:");
    scanf("%d %d", &A, &B);
    C=A*B;
    D=A+B;
    E=D/A;
    printf("Result=%d\n\n", E);
}