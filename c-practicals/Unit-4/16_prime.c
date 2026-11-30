/* Unit 4 - Practical 16: Prime or not */
#include <stdio.h>

int main(void)
{
    int n, i, prime;
    printf("Enter a number: ");
    scanf("%d", &n);
    prime = n > 1;
    for (i = 2; i <= n / i; i++)
        if (n % i == 0) {
            prime = 0;
            break;
        }
    if (prime)
        printf("Prime\n");
    else
        printf("Not prime\n");
    return 0;
}
