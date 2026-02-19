#include <stdio.h>

int main() {
    // Declare variables
    int samosa_qty = 3, coffee_qty = 3;
    float samosa_price = 20.0, coffee_price = 30.0;
    float subtotal, st, total;

    // Step 1: Calculate subtotal
    subtotal = (samosa_qty * samosa_price) + (coffee_qty * coffee_price);

    // Step 2: Calculate Service Tax (5%)
    st = subtotal * 0.05;

    // Step 3: Calculate total amount
    total = subtotal + st;

    // Step 4: Display bill
    printf("=====================================\n");
    printf("         RESTAURANT BILLING SYSTEM    \n");
    printf("=====================================\n");
    printf("Item\t\tQty\tPrice\tTotal\n");
    printf("-------------------------------------\n");
    printf("Samosa + Coffee\t%d\t%.2f\t%.2f\n", samosa_qty, samosa_price, samosa_qty * samosa_price);
    printf("Coffee\t\t%d\t%.2f\t%.2f\n", coffee_qty, coffee_price, coffee_qty * coffee_price);
    printf("-------------------------------------\n");
    printf("Subtotal:\t\t\t%.2f\n", subtotal);
    printf("Service Tax (5%%):\t\t%.2f\n", st);
    printf("-------------------------------------\n");
    printf("Total Bill:\t\t\t%.2f\n", total);
    printf("=====================================\n");
    printf("      Thanks for visiting! ☕🍴\n");
    printf("=====================================\n");
}
