#include <stdio.h>
int main() {
    int rollno;
    float sub1, sub2, sub3, avg;

    // Step 1: Input roll number and marks
    printf("Enter Roll Number: ");
    scanf("%d", &rollno);

    printf("Enter marks of three subjects: ");
    scanf("%f %f %f", &sub1, &sub2, &sub3);

    // Step 2: Calculate average
    avg = (sub1 + sub2 + sub3) / 3;

    // Step 3: Display average
    printf("\nRoll Number: %d\n", rollno);
    printf("Average Marks: %.2f\n", avg);

    // Step 4: Determine grade or reappear
    if (avg >= 60)
        printf("Grade: A\n");
    else if (avg >= 50 && avg < 60)
        printf("Grade: B\n");
    else if (avg >= 40 && avg < 50)
        printf("Grade: C\n");
    else
        printf("Result: Reappear\n");
}
