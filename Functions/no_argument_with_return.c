// Prime check: no arguments, with return value

#include <stdio.h>

// This function takes no arguments but returns an integer.
int getInteger(void);

int main(void)
{
    int n, i, flag = 0;

    // Receive the number returned by getInteger().
    n = getInteger();

    // Numbers less than 2 are not prime.
    if (n < 2)
        flag = 1;

    // Search for a divisor of n.
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    // Display the result in main().
    if (flag == 1)
        printf("%d is not a prime number.\n", n);
    else
        printf("%d is a prime number.\n", n);

    return 0;
}

int getInteger(void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Send the input value back to main().
    return n;
}
