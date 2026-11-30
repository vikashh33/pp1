/* Unit 5 - Practical 11: Use of macro */
#include <stdio.h>

#define SQUARE(x) ((x) * (x))

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Square = %d\n", SQUARE(n));
    return 0;
}
