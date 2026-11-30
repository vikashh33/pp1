/* Unit 4 - Practical 8: Fibonacci up to n */
#include <stdio.h>

int main(void)
{
    int n, a = 0, b = 1, t;
    printf("Enter n: ");
    scanf("%d", &n);
    while (a <= n) {
        printf("%d ", a);
        t = a + b;
        a = b;
        b = t;
    }
    printf("\n");
    return 0;
}
