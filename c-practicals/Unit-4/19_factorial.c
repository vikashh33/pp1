/* Unit 4 - Practical 19: Factorial */
#include <stdio.h>

int main(void)
{
    int n, i;
    unsigned long long f = 1;
    printf("Enter a number (0 to 20): ");
    scanf("%d", &n);
    if (n < 0 || n > 20)
        printf("Enter a number from 0 to 20\n");
    else {
        for (i = 2; i <= n; i++)
            f *= i;
        printf("Factorial = %llu\n", f);
    }
    return 0;
}
