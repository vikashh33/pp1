/* Unit 3 - Practical 10: Convert case */
#include <stdio.h>

int main(void)
{
    char c;
    printf("Enter a character: ");
    scanf(" %c", &c);
    if (c >= 'A' && c <= 'Z')
        printf("%c\n", c + 32);
    else if (c >= 'a' && c <= 'z')
        printf("%c\n", c - 32);
    else
        printf("Not an alphabet\n");
    return 0;
}
