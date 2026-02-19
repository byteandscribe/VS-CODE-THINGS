#include <stdio.h>

int main() {
    int x, y;

    printf("Enter two integers (x and y): ");
    scanf("%d %d", &x, &y);

    if(x>5){
        printf("\nx is greater than y.\n\n");
    }

    else{
        printf("\nx is not greater than y.\n\n");
    }

    return 0;
}