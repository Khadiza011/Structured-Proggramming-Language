/*
 * Topic: Address of a Variable
 * Learn: How to print the value and memory address of a variable.
 */

#include <stdio.h>

int main(void)
{
    int number = 5;

    printf("Value of number: %d\n", number);   // %d prints an integer

    // &number gives the memory address of number.
    // %p is used to print a memory address.
    printf("Address of number: %p\n", (void *)&number);

    // The address may be different each time you run the program.
    return 0;
}
