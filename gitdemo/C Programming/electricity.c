#include <stdio.h>

int main() {
    float units, amount, surcharge, total;

    // Step 1: Input units
    printf("Enter total units consumed: ");
    scanf("%f", &units);

    // Step 2: Calculate amount based on slab
    if (units <= 50)
        amount = units * 0.50;
    else if (units <= 150)
        amount = (50 * 0.50) + ((units - 50) * 0.75);
    else if (units <= 250)
        amount = (50 * 0.50) + (100 * 0.75) + ((units - 150) * 1.20);
    else
        amount = (50 * 0.50) + (100 * 0.75) + (100 * 1.20) + ((units - 250) * 1.50);

    // Step 3: Calculate surcharge (20%)
    surcharge = amount * 0.20;

    // Step 4: Total bill
    total = amount + surcharge;

    // Step 5: Display the result
    printf("\nElectricity Bill Details:\n");
    printf("Units Consumed: %.2f\n", units);
    printf("Base Amount: ₹%.2f\n", amount);
    printf("Surcharge (20%%): ₹%.2f\n", surcharge);
    printf("Total Bill: ₹%.2f\n", total);
}
