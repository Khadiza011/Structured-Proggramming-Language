// Prime check: no arguments, no return value

#include <stdio.h>

// void in the parameter list means the function takes no arguments.
// void before the name means it returns no value.
void checkPrimeNumber(void);

int main(void)
{
    // Input, calculation and output all happen inside the function.
    checkPrimeNumber();
    return 0;
}

void checkPrimeNumber(void)
{
    int n, i, flag = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Numbers less than 2 are not prime.
    if (n < 2)
        flag = 1;

    // Check whether any number from 2 to n/2 divides n exactly.
    for (i = 2; i <= n / 2; i++)
    {
        if (n % i == 0)
        {
            flag = 1;  // A divisor was found.
            break;
        }
    }

    // flag = 0 means prime; flag = 1 means not prime.
    if (flag == 1)
        printf("%d is not a prime number.\n", n);
    else
        printf("%d is a prime number.\n", n);
}
