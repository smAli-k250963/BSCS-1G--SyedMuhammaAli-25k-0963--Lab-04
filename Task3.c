#include <stdio.h>
int main(){
    int num_pizza;
    printf("How many would you like(1,2 or 3)?: ");
    scanf("%d" , &num_pizza);
    
    switch (num_pizza)
    {
    case 1: printf("Your total is $8 for 1 pizza.\n");
        break;

    case 2: printf("Your total is $15 for 2 pizzas.\n");
        break;

    case 3: printf("Your total is $21 for 3 pizzas.\n");
        break;

    default: printf("Invalid number.\n");
        break;
    }
    return 0;
}