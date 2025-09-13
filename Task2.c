#include <stdio.h>
int main(){
    int num_pizza;

    printf("A small pizza costs $8.\n");
    printf("How many would you like?: ");
    scanf("%d" , &num_pizza);
    
    if (num_pizza > 1)
    {
        printf("Check our multi-pizza deals.");
    }
    else
    {
        printf("Your total is $8");
    }

    return 0;
}