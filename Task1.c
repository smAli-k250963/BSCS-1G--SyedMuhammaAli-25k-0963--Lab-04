#include <stdio.h>
int main(){
    int Pizza_Size;

    printf("Pizza size:\n");
    printf("1. Small\n");
    printf("2. Medium\n");
    printf("3. Large\n");
    printf("Choose a pizza size: ");
    scanf("%d" , &Pizza_Size );

    switch (Pizza_Size)
    {
    case 1: printf("small pizza");
        break;
    
    case 2: printf("Medium pizza");
        break;

    case 3: printf("Large pizza");
        break;
        
    default: printf("Invalid size.");
    }

    return 0;
}