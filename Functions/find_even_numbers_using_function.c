// Find even numbers of an array using a function

#include <stdio.h>

// Store even numbers in b[] and return how many were found.
int EvenFunction(int a[], int n, int b[])
{
    int index = 0;

    for (int i = 0; i < n; i++)
    {
        // A number is even if its remainder after division by 2 is zero.
        if (a[i] % 2 == 0)
        {
            b[index] = a[i];
            index++;  // Move to the next free position in b[].
        }
    }

    return index;
}

int main(void)
{
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid array size.\n");
        return 0;
    }

    int arr[n];
    int b[n];  // At most n elements can be even.

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // The function fills b[] and returns the number of even elements.
    int evenCount = EvenFunction(arr, n, b);

    printf("Even numbers:\n");
    for (int i = 0; i < evenCount; i++)
    {
        printf("%d ", b[i]);
    }
    printf("\n");

    return 0;
}
