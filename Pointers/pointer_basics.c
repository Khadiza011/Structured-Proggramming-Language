/*
 * Topic: Basic Pointer Example
 * Learn: How to store a variable's address and read its value using a pointer.
 */

#include <stdio.h>

int main(void)
{
    int number = 5;          // A normal integer variable
    int *ptr = &number;      // ptr stores the memory address of number

    printf("Value of number: %d\n", number);
    printf("Value using pointer: %d\n", *ptr);

    // &number means "address of number".
    // *ptr means "value stored at the address inside ptr".

    return 0;
}
