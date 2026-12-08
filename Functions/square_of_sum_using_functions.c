// Calculate (a + b)^2 using multiple functions.
#include <stdio.h>

// Return the sum of two numbers.
int sum(int a, int b)
{
    return a + b;
}

// Return the square of a number.
int square(int x)
{
    return x * x;
}

// Call both functions to calculate (a + b)^2.
int aPlusbWholeSquare(int a, int b)
{
    int result = sum(a, b);
    return square(result);
}

int main(void)
{
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    result = aPlusbWholeSquare(a, b);
    printf("RESULT = (%d + %d)^2 = %d\n", a, b, result);

    return 0;
}
