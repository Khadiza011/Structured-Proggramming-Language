// Return access to an array from a function

#include <stdio.h>

// The function returns a pointer to an integer.
int *build_array(void);

int main(void)
{
    // Receive the address of the first array element.
    int *a = build_array();

    // Use the pointer to access all five elements.
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", a[i]);
    }
    return 0;
}

int *build_array(void)
{
    // static keeps the array alive even after the function ends.
    static int arr[5] = {1, 2, 3, 4, 5};

    // Return the address of the first element, not the whole array.
    return arr;
}
