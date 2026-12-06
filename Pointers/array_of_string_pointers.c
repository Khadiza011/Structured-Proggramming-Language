/*
 * Topic: Array of Pointers to Strings
 * Learn: How one array can store pointers to multiple strings.
 */

#include <stdio.h>

int main(void)
{
    // Each element points to the first character of a string.
    // const means we will not change the characters of these strings.
    const char *materials[] = {"iron", "copper", "gold"};

    printf("Please remember these materials:\n");

    for (int i = 0; i < 3; i++)
    {
        printf("%s\n", materials[i]);  // %s prints a complete string
    }

    return 0;
}
