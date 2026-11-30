/* Unit 5 - Practical 5: Palindrome using UDF */
#include <stdio.h>

int reverse(int n)
{
    int rev = 0;
    while (n != 0) {
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n >= 0 && reverse(n) == n)
        printf("Palindrome\n");
    else
        printf("Not palindrome\n");
    return 0;
}
