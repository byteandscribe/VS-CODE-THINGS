#include <stdio.h>

int main() {
    float BS, DA, HRA, IT, PF, NS;

    // Step 1: Input Basic Salary
    printf("Enter Basic Salary of the employee: ");
    scanf("%f", &BS);

    // Step 2: Calculate components
    DA = 0.25 * BS;
    HRA = 0.15 * BS;
    IT = 0.10 * BS;
    PF = 0.05 * BS;

    // Step 3: Calculate Net Salary
    NS = BS + DA + HRA - (IT + PF);

    // Step 4: Display results
    printf("\n--- Salary Details ---\n");
    printf("Basic Salary: %.2f\n", BS);
    printf("DA (25%%): %.2f\n", DA);
    printf("HRA (15%%): %.2f\n", HRA);
    printf("IT (10%%): %.2f\n", IT);
    printf("PF (5%%): %.2f\n", PF);
    printf("Net Salary: %.2f\n", NS);

    // Step 5: Determine post
    if (NS >= 80000)
        printf("Post: Senior Accountant\n");
    else if (NS >= 60000)
        printf("Post: Accountant\n");
    else if (NS >= 40000)
        printf("Post: Computer Operator\n");
    else if (NS >= 20000)
        printf("Post: Typist\n");
    else
        printf("Post: Peon\n");
}
