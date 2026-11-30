/* Unit 4 - Practical 18: Armstrong numbers up to N */
#include <stdio.h>

int main(void)
{
    int limit, n, t, i, digits, p, sum;
    printf("Enter limit: ");
    scanf("%d", &limit);
    for (n = 1; n <= limit; n++) {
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
            printf("%d ", n);
    }
    printf("\n");
    return 0;
}
