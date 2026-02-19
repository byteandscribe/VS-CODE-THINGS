#include <stdio.h>
int main(){ 
    int i, odd=0, even=0;
    for(i=1; i<=50; i++){
        if(i%2==0){
            printf("%d is even\n", i);
            even++;
        } else {
            printf("%d is odd\n", i);
            odd++;
            printf("Count of odd numbers till %d is %d\n", i, odd);
            printf("Count of even numbers till %d is %d\n", i, even);
        }
    }

}