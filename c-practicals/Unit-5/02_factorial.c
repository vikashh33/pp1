/* Unit 5 - Practical 2: Factorial using UDF */
#include <stdio.h>

unsigned long long factorial(int n)
{
    unsigned long long f = 1;
    int i;
    for (i = 2; i <= n; i++)
        f *= i;
    return f;
}

int main(void)
{
    int n;
    printf("Enter a number (0 to 20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20)
        printf("Enter a number from 0 to 20\n");
    else
        printf("Factorial = %llu\n", factorial(n));
    return 0;
}
