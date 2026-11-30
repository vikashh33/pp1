/* Unit 2 - Practical 6: Average of 3 values */
#include <stdio.h>

int main(void)
{
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    printf("Average = %.2f\n", (a + b + c) / 3.0);
    return 0;
}
