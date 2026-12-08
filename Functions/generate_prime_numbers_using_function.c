// Print all prime numbers less than the input number n.
#include <stdio.h>

// Return 1 if n is prime, otherwise return 0.
int isPrime(int n)
{
    if (n <= 1)
    {
        return 0;
    }

    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

// Check every number from 2 to n - 1 and print the prime numbers.
void generatePrime(int n)
{
    for (int i = 2; i < n; i++)
    {
        if (isPrime(i) == 1)
        {
            printf("%d ", i);
        }
    }

    printf("\n");
}

int main(void)
{
    int n;

    // Take the upper limit from the user instead of using a fixed value.
    scanf("%d", &n);
    generatePrime(n);

    return 0;
}
