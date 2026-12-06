#include <stdio.h>

int main()
{
    int n, i, cost, total = 0;

    // Input the number of orders
    scanf("%d", &n);

    // Arrays to store item codes and quantities
    int code[n], quantity[n];

    // Step 1: Take all orders as input
    for (i = 0; i < n; i++)
    {
        scanf("%d %d", &code[i], &quantity[i]);
    }

    // Step 2: Display all entered orders
    printf("Entered Orders:\n");

    for (i = 0; i < n; i++)
    {
        printf("Item Code: %d, Quantity: %d\n",
               code[i], quantity[i]);
    }

    // Step 3: Calculate the cost of each order
    printf("\nOrder Details:\n");

    for (i = 0; i < n; i++)
    {
        // Reset cost for every new order
        cost = 0;

        switch (code[i])
        {
            case 1:
                cost = quantity[i] * 180;
                printf("Burger: %d x 180 = %d\n",
                       quantity[i], cost);
                break;

            case 2:
                cost = quantity[i] * 250;
                printf("Pizza: %d x 250 = %d\n",
                       quantity[i], cost);
                break;

            case 3:
                cost = quantity[i] * 120;
                printf("Sandwich: %d x 120 = %d\n",
                       quantity[i], cost);
                break;

            case 4:
                cost = quantity[i] * 80;
                printf("Coffee: %d x 80 = %d\n",
                       quantity[i], cost);
                break;

            default:
                printf("Invalid Item Code: %d\n", code[i]);
        }

        // Add current order cost to the total bill
        total = total + cost;
    }

    // Step 4: Display the final bill
    printf("Total Bill = %d\n", total);

    return 0;
}
