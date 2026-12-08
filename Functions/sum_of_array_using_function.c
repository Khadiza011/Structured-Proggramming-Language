// Find the sum of array elements using a function

#include <stdio.h>

// The pointer parameter receives the address of the first element.
int add_array(int *a, int size);

int main(void)
{
    int arr[5] = {100, 220, 37, 16, 98};

    // Pass the array and its size, then print the returned sum.
    printf("Total summation is %d\n", add_array(arr, 5));
    return 0;
}

int add_array(int *a, int size)
{
    int total = 0;

    // Add each array element to total.
    for (int i = 0; i < size; i++)
    {
        total = total + a[i];  // a[i] is equivalent to *(a + i).
    }

    return total;
}
