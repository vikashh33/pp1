/* Unit 5 - Practical 12: Use of #include */
#include <stdio.h>
#include "myheader.h"

int main(void)
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    printf("Cube = %d\n", cube(n));
    return 0;
}
