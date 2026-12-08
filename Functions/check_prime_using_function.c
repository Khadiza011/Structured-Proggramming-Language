// Check whether a number is prime using a function.
#include <stdio.h>

// This function prints the result without returning a value.
void isPrime(int n)
{
    int flag = 1;

    // Numbers less than 2 are not prime.
    if (n <= 1)
    {
        flag = 0;
    }
    else
    {
        for (int i = 2; i < n; i++)
        {
            // If a divisor is found, the number is not prime.
            if (n % i == 0)
            {
                flag = 0;
                break;
            }
        }
    }

    if (flag == 1)
    {
        printf("The number is prime\n");
    }
    else
    {
        printf("The number is NOT prime\n");
    }
}

int main(void)
{
    int n;

    scanf("%d", &n);
    isPrime(n);

    return 0;
}
