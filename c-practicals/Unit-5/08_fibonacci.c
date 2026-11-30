/* Unit 5 - Practical 8: Fibonacci using UDF */
#include <stdio.h>

void fibonacci(int n)
{
    int a = 0, b = 1, t;
    while (a <= n) {
        printf("%d ", a);
        t = a + b;
        a = b;
        b = t;
    }
    printf("\n");
}

int main(void)
{
    int n;
    printf("Enter n: ");
    scanf("%d", &n);
    fibonacci(n);
    return 0;
}
