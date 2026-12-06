/*
 * Topic: Array and Pointer
 * Learn: How to print array elements by moving a pointer.
 */

#include <stdio.h>

int main(void)
{
    int numbers[5] = {1, 2, 3, 4, 5};
    int *ptr = numbers;  // Same as: ptr = &numbers[0];

    printf("Array elements using a pointer:\n");

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *ptr);  // Print the value at the current address
        ptr++;                // Move to the next integer in the array
    }

    printf("\n");
    // Note: %d prints decimal numbers. %x would print hexadecimal.

    return 0;
}
