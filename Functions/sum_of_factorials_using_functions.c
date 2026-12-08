// Calculate x! + y! + z! using functions.
#include <stdio.h>

// Return the factorial of a non-negative integer.
int factorial(int n)
{
    int fact = 1;

    for (int i = 1; i <= n; i++)
    {
        fact = fact * i;
    }

    return fact;
}

// Return the sum of two numbers.
int sum(int a, int b)
{
    return a + b;
}

int main(void)
{
    int x, y, z;
    int fact1, fact2, fact3, result;

    printf("Enter three numbers (0 to 11): ");
    scanf("%d %d %d", &x, &y, &z);

    // Factorials are not defined for negative integers.
    // Limit input to 11 to keep the sum safe on a 32-bit int system.
    if (x < 0 || x > 11 || y < 0 || y > 11 || z < 0 || z > 11)
    {
        printf("Invalid input\n");
        return 0;
    }

    // Calculate each factorial separately.
    fact1 = factorial(x);
    fact2 = factorial(y);
    fact3 = factorial(z);

    printf("Factorial of %d: %d\n", x, fact1);
    printf("Factorial of %d: %d\n", y, fact2);
    printf("Factorial of %d: %d\n", z, fact3);

    // First add two factorials, then add the third one.
    result = sum(fact1, fact2);
    result = sum(result, fact3);

    printf("SUM OF THE FACTORIALS: %d\n", result);

    return 0;
}
