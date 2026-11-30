/* Unit 3 - Practical 12: Uppercase or lowercase */
#include <stdio.h>

int main(void)
{
    char c;
    printf("Enter a character: ");
    scanf(" %c", &c);
    if (c >= 'A' && c <= 'Z')
        printf("Uppercase\n");
    else if (c >= 'a' && c <= 'z')
        printf("Lowercase\n");
    else
        printf("Not an alphabet\n");
    return 0;
}
