/*
 * Topic: String and Pointer
 * Learn: How to access and print characters through a pointer.
 */

#include <stdio.h>

int main(void)
{
    char text[] = "Hello myself khadiza!";
    char *ptr = text;  // ptr points to the first character of text

    printf("First character: %c\n", *ptr);  // H

    ptr++;  // Move to the next character
    printf("Second character: %c\n", *ptr); // e

    ptr = text;  // Go back to the first character
    printf("Full string: ");

    // Every C string ends with the special character '\0'.
    while (*ptr != '\0')
    {
        printf("%c", *ptr);  // Print the current character
        ptr++;                // Move to the next character
    }

    printf("\n");
    return 0;
}
