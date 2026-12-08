// Find the minimum value of an array using a function

#include <stdio.h>

int min(int array[], int n)
{
    // Assume the first element is the minimum.
    int m = array[0];

    // Compare all remaining elements with the current minimum.
    for (int i = 1; i < n; i++)
    {
        if (array[i] < m)
        {
            m = array[i];  // Update when a smaller value is found.
        }
    }

    return m;
}

int main(void)
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // At least one element is needed to find a minimum.
    if (n <= 0)
    {
        printf("Invalid array size.\n");
        return 0;
    }

    int arr[n];
    printf("Enter %d elements:\n", n);

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Store the minimum value returned by the function.
    int minimum = min(arr, n);
    printf("Minimum value = %d\n", minimum);
    return 0;
}
