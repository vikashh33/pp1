/* Unit 4 - Practical 17: Primes up to N */
#include <stdio.h>

int main(void)
{
    int limit, n, i;
    printf("Enter limit: ");
    scanf("%d", &limit);
    for (n = 2; n <= limit; n++) {
        for (i = 2; i <= n / i; i++)
            if (n % i == 0)
                break;
        if (i > n / i)
            printf("%d ", n);
    }
    printf("\n");
    return 0;
}
