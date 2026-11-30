/* Unit 4 - Practical 11: x power y */
#include <stdio.h>

int main(void)
{
    int x, y, i;
    double r = 1;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);
    for (i = 0; i < (y < 0 ? -y : y); i++)
        r *= x;
    if (y < 0)
        r = 1 / r;
    printf("Result = %g\n", r);
    return 0;
}
