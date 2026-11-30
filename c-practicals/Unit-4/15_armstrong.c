/* Unit 4 - Practical 15: Armstrong */
#include <stdio.h>

int main(void)
{
    int n, t, i, digits, p, sum;
    printf("Enter a number: ");
    scanf("%d", &n);
    digits = 0;
    for (t = n; t > 0; t /= 10)
        digits++;
    sum = 0;
    for (t = n; t > 0; t /= 10) {
        p = 1;
        for (i = 0; i < digits; i++)
            p *= t % 10;
        sum += p;
    }
    if (sum == n)
        printf("Armstrong\n");
    else
        printf("Not Armstrong\n");
    return 0;
}
