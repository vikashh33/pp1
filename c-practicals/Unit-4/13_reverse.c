/* Unit 4 - Practical 13: Reverse number */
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
    printf("Reverse = %d\n", rev);
    return 0;
}
