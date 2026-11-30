/* Unit 3 - Practical 1: Maximum of two */
#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Maximum = %d\n", a > b ? a : b);
    return 0;
}
