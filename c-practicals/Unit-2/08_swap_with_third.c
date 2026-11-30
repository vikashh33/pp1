/* Unit 2 - Practical 8: Swap using third variable */
#include <stdio.h>

int main(void)
{
    int a, b, t;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    t = a;
    a = b;
    b = t;
    printf("a = %d, b = %d\n", a, b);
    return 0;
}
