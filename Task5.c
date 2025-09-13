#include <stdio.h>
int main()
{
    int size, quantity, crust, cheese;
    float total = 0, basePrice = 0;
    // Choose pizza size
    printf("Choose pizza size:\n");
    printf("1. Small ($8)\n2. Medium ($10)\n3. Large ($15)\n");
    printf("Enter your choice: ");
    scanf("%d", &size);
    if (size == 1) {
        printf("You chose Small pizza.\n");
        basePrice = 8;
    } else if (size == 2) {
        printf("You chose Medium pizza.\n");
        basePrice = 10;
    } else if (size == 3) {
        printf("You chose Large pizza.\n");
        basePrice = 15;
    } else {
        printf("Invalid size.\n");
        return 0; //Exit if invalid input
    }
    printf("\nHow many pizzas do you want (1, 2, or 3)? ");
    scanf("%d", &quantity);
    if (quantity > 1) {
        printf("Check our multi-pizza deals.\n");
    } else if (quantity == 1) {
        printf("Your total is $%.2f.\n", basePrice);
    }
        if (quantity == 1) {
        total = basePrice;
    } else if (quantity == 2) {
        total = basePrice * 2 - 1; // $1 discount
    } else if (quantity == 3) {
        total = basePrice * 3 - 3; // $3 discount
    } else {
        printf("Invalid number of pizzas. Only 1, 2, or 3 allowed.\n");
        return 0;
    }

    printf("You ordered %d pizza(s). Total so far: $%.2f\n", quantity, total);

    // Crust type
    printf("\nChoose crust type:\n");
    printf("1. Regular ($0)\n2. Thin ($1)\n3. Stuffed ($2)\n");
    printf("Enter choice: ");
    scanf("%d", &crust);

    if (crust == 1) {
        printf("Regular crust selected.\n");
    } else if (crust == 2) {
        total += 1;
        printf("Thin crust selected.\n");
    } else if (crust == 3) {
        total += 2;
        printf("Stuffed crust selected.\n");
    } else {
        printf("Invalid crust option.\n");
        return 0;
    }
    // Extra cheese
    printf("\n Would you like extra cheese on your pizza?\n 0. No \n1. Yes($1.50): \n");
    scanf("%d", &cheese);
     if (cheese == 0) {
        printf("\nFinal total cost: $%.2f\n", total);
    } else if (cheese == 1) {
        total += (float)1.5;
        printf("Extra cheese selected.\n");
        printf("\nFinal total cost: $%.2f\n", total);
    } else {
        printf("Invalid cheese option.\n");
        return 0;
    }
    
    return 0;
}