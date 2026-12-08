// Swap two numbers using pointers

#include <stdio.h>

// Receive the addresses of two integer variables.
void swap(int *x, int *y)
{
    int temp = *x;  // Save the first value before replacing it.
    *x = *y;        // Copy the second value into the first variable.
    *y = temp;      // Copy the saved value into the second variable.
}

int main(void)
{
    int x = 5, y = 7;

    // Pass the addresses so the function can change the original values.
    swap(&x, &y);
    printf("%d %d\n", x, y);
    return 0;
}
