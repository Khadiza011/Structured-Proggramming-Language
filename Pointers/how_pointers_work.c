/*
 * Topic: How Pointers Work
 * Learn: Changing a variable directly and through a pointer.
 */

#include <stdio.h>

int main(void)
{
    int number = 22;
    int *ptr = &number;  // ptr stores the address of number

    printf("Address of number: %p\n", (void *)&number);
    printf("Initial value: %d\n", number);       // 22
    printf("Value using ptr: %d\n\n", *ptr);      // 22

    // Change the variable directly.
    number = 11;
    printf("After number = 11: %d\n", *ptr);   // 11

    // Change the same variable through the pointer.
    *ptr = 2;
    printf("After *ptr = 2: %d\n", number);   // 2

    // ptr still holds the same address throughout the program.
    printf("Address stored in ptr: %p\n", (void *)ptr);

    return 0;
}
