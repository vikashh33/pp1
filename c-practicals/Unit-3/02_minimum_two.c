/* Unit 3 - Practical 2: Minimum of two */
#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Minimum = %d\n", a < b ? a : b);
    return 0;
}
