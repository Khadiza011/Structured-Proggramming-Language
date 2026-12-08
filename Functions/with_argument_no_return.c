// Prime check: with argument, no return value

#include <stdio.h>

// This function receives an integer but returns no value.
void checkPrimeAndDisplay(int n);

int main(void)
{
    int n;
    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Pass the input number to the function.
    checkPrimeAndDisplay(n);
    return 0;
}

void checkPrimeAndDisplay(int n)
{
    int i, flag = 0;

    // Numbers less than 2 are not prime.
    if (n < 2)
        flag = 1;

    // Check if n is divisible by any number from 2 to n/2.
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            flag = 1;
            break;
        }
    }

    // The function prints the result instead of returning it.
    if (flag == 1)
        printf("%d is not a prime number.\n", n);
    else
        printf("%d is a prime number.\n", n);
}
