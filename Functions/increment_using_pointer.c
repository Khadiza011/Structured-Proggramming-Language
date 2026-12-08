// Increase a number by one using a pointer

#include <stdio.h>

// Receive a pointer to the original integer.
void addOne(int *ptr)
{
    // Increase the value stored at the address by 1.
    // Parentheses ensure we increment the value, not the pointer.
    (*ptr)++;
}

int main(void)
{
    int i = 10;
    int *p = &i;

    // Pass the pointer, which already stores the address of i.
    addOne(p);

    // Print the updated value of i through the pointer.
    printf("%d\n", *p);
    return 0;
}
