/* Unit 5 - Practical 7: Prime using UDF */
#include <stdio.h>

int isPrime(int n)
{
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i <= n / i; i++)
        if (n % i == 0)
            return 0;
    return 1;
}

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (isPrime(n))
        printf("Prime\n");
    else
        printf("Not prime\n");
    return 0;
}
