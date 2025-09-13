#include <stdio.h>
int main()
{
    int size, quantity, crust, cheese, time, delivery;
    char student_ID;
    float total = 0, basePrice = 0;

    printf("Enter current time (0-23): ");
    scanf("%d", &time);
    if (time < 0 || time > 23) {
        printf("Invalid time. Please enter a value between 0 and 23.\n");
        return 0;
    }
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
    // Free garlic bread
    if (quantity == 3 && crust == 3) {
        printf("\nYou get free Garlic Bread.\n");
    }
    // Extra cheese
    printf("\n Would you like extra cheese on your pizza?\n0. No \n1. Yes($1.50) \n");
    scanf("%d", &cheese);
     if (cheese == 0) {
        printf("\nTotal cost: $%.2f\n", total);
    } else if (cheese == 1) {
        total += (float)1.5;
        printf("Extra cheese selected.\n");
        printf("\nTotal cost: $%.2f\n", total);
    } else {
        printf("Invalid cheese option.\n");
        return 0;
    }
    if (time >= 11 && time <= 14)
    {
        total = total * 0.90; // 10% discount
        printf("\nLunch time discount applied! (11 AM - 2 PM)\n");
        printf("Discounted total: $%.2f\n", total);
    } else{
        printf("\nFinal total cost: $%.2f\n", total);
    }
    printf("\nDo you have a student ID? (Y/N): ");
    scanf(" %c", &student_ID);
    if (student_ID == 'Y' || student_ID == 'y')
    {
    total -= 2.0f;
    printf("You get $2.00 off!\n");
    printf("\nFinal total cost: $%.2f\n", total);
    } else{
        printf("\nFinal total cost: $%.2f\n", total);
    }
    printf("\nSelect:\n1. Pickup\n2. Delivery\n");
    scanf("%d", &delivery);
    if (delivery == 1){
    printf("You can pickup your Order in 45 minutes!\n");
    printf("\nFinal total cost: $%.2f\n", total);
    } else if (delivery == 2) {
    total += 3.0f;
    printf("Your Order will be delivered to you in 45 minutes!\n");
    printf("\nFinal total cost: $%.2f\n", total);
    }
    //  RECEIPT 
    printf("\n Receipt \n");
    printf("Pizza size: ");
    if (size == 1) printf("Small\n");
    else if (size == 2) printf("Medium\n");
    else if (size == 3) printf("Large\n");
    printf("Quantity: %d\n", quantity);
    printf("Crust type: ");
    if (crust == 1) printf("Regular\n");
    else if (crust == 2) printf("Thin\n");
    else if (crust == 3) printf("Stuffed\n");
    if (cheese == 1)
        printf("Extra Cheese: Yes\n");
    else
        printf("Extra Cheese: No\n");
    if (delivery == 1)
        printf("Order Type: Pickup\n");
    else if (delivery == 2)
        printf("Order Type: Delivery\n");
    if (quantity == 3 && crust == 3)
        printf("Free Item: Garlic Bread\n");
    printf("Final Amount: $%.2f\n", total);

    return 0;
}