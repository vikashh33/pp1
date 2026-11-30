/* Unit 4 - Practical 14: Palindrome */
#include <stdio.h>

int main(void)
{
    int n, t, rev = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    t = n;
    while (t > 0) {
        rev = rev * 10 + t % 10;
        t /= 10;
    }
    if (rev == n)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");
    return 0;
}
