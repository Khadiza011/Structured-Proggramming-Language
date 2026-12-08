// Pass addresses to a function to swap values

#include <stdio.h>

// Function prototype with two pointer parameters.
void swap(int *n1, int *n2);

int main(void)
{
    int num1 = 5, num2 = 10;

    // & gets the addresses of the original variables.
    swap(&num1, &num2);

    printf("num1 = %d\n", num1);
    printf("num2 = %d\n", num2);
    return 0;
}

void swap(int *n1, int *n2)
{
    // * accesses the value at each address.
    int temp = *n1;
    *n1 = *n2;
    *n2 = temp;
}
