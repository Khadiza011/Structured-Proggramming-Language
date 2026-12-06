/*
 * Topic: Pointer Declaration and Dereferencing
 * Learn: Different ways to write pointer declarations and use *.
 */

#include <stdio.h>

int main(void)
{
    int a = 5;
    int b = 10;

    // These are three valid ways to declare an integer pointer.
    int *p = &a;
    int* p1 = &a;
    int * p2 = &a;

    // Important: Only p3 is a pointer. normalNumber is a regular integer.
    int *p3 = &b, normalNumber = 20;

    printf("Value of a using p: %d\n", *p);
    printf("Value of a using p1: %d\n", *p1);
    printf("Value of a using p2: %d\n", *p2);
    printf("Value of b using p3: %d\n", *p3);
    printf("Normal integer: %d\n", normalNumber);

    // Change a directly. All pointers to a can see the new value.
    a = 1;
    printf("Updated value of a: %d\n", a);
    printf("Updated value using p: %d\n", *p);

    return 0;
}
