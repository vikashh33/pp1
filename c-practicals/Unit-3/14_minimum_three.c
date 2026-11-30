/* Unit 3 - Practical 14: Minimum of three */
#include <stdio.h>

int main(void)
{
    int a, b, c, r;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a <= b && a <= c)
        r = a;
    else if (b <= c)
        r = b;
    else
        r = c;
    printf("Minimum = %d\n", r);
    return 0;
}
