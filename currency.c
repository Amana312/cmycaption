#include <stdio.h>

int main()
{
    float amount, converted;
    int choice;

    printf("1. INR to USD\n");
    printf("2. USD to INR\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter amount: ");
    scanf("%f", &amount);

    if(choice == 1)
        converted = amount / 85;
    else if(choice == 2)
        converted = amount * 85;
    else
    {
        printf("Invalid choice");
        return 0;
    }

    printf("Converted amount = %.2f", converted);

    return 0;
}