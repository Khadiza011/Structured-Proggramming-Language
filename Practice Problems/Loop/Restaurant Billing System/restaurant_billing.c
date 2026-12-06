#include <stdio.h>

int main()
{
    int n, i, code, quantity, cost, total = 0;

    // Input the number of orders
    scanf("%d", &n);

    // Take and process each order one by one
    for (i = 0; i < n; i++)
    {
        // Input item code and quantity
        scanf("%d %d", &code, &quantity);

        // Display the entered order
        printf("Item Code: %d, Quantity: %d\n", code, quantity);

        // Reset cost for each new order
        cost = 0;

        // Find the item and calculate its cost
        switch (code)
        {
            case 1:
                cost = quantity * 180;
                printf("Burger: %d x 180 = %d\n", quantity, cost);
                break;

            case 2:
                cost = quantity * 250;
                printf("Pizza: %d x 250 = %d\n", quantity, cost);
                break;

            case 3:
                cost = quantity * 120;
                printf("Sandwich: %d x 120 = %d\n", quantity, cost);
                break;

            case 4:
                cost = quantity * 80;
                printf("Coffee: %d x 80 = %d\n", quantity, cost);
                break;

            default:
                printf("Invalid Item Code: %d\n", code);
        }

        // Add the current cost to the total bill
        total = total + cost;
    }

    // Display the final bill
    printf("Total Bill = %d\n", total);

    return 0;
}
