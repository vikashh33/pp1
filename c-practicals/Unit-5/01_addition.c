/* Unit 5 - Practical 1: Addition using UDF */
#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Sum = %d\n", add(a, b));
    return 0;
}
