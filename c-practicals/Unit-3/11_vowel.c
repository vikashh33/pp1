/* Unit 3 - Practical 11: Vowel or not */
#include <stdio.h>

int main(void)
{
    char c;
    printf("Enter a character: ");
    scanf(" %c", &c);
    switch (c) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Not a vowel\n");
    }
    return 0;
}
