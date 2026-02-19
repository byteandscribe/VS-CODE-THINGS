#include <stdio.h>
int main(){
    float PCM_percentage;

    printf("Enter the percentage of the student: ");
    scanf("%f", &PCM_percentage);
    
    if (PCM_percentage >= 80.0)
        printf("position = 1\n"); 
    else if (PCM_percentage >= 60.0)
        printf("position = 2\n"); 
    else if (PCM_percentage >= 40.0)
        printf("position = 3\n");
    else
        printf("position = Fail\n");
}