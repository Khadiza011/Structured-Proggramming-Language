// Print the multiplication table of a number using a function.
#include <stdio.h>

// This function prints the table, so it does not return a value.
void table(int n)
{
    for (int i = 1; i <= 10; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    // Pass the number to the function.
    table(n);

    return 0;
}
