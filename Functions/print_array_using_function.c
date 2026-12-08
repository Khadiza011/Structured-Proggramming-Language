// Pass and print an array using a function

#include <stdio.h>

// Receive the array and its size as parameters.
void getarray(int arr[], int n)
{
    printf("Elements of array are: ");

    // Visit each element from index 0 to n-1.
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(void)
{
    int arr[5] = {45, 67, 34, 78, 90};

    // Pass the array name and the number of elements.
    getarray(arr, 5);
    return 0;
}
