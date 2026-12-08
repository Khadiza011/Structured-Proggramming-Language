// Add two numbers using a function

#include <stdio.h>

// Function prototype: tells the compiler about the function.
int addNumbers(int a, int b);

int main(void)
{
    int n1, n2, sum;

    printf("Enter two numbers: ");
    scanf("%d %d", &n1, &n2);

    // Pass both numbers to the function and receive the result.
    sum = addNumbers(n1, n2);
    printf("sum = %d\n", sum);

    return 0;
}

// Function definition: adds two numbers and returns their sum.
int addNumbers(int a, int b)
{
    int result = a + b;
    return result;
}
