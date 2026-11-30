/* Unit 3 - Practical 5: Equal or not */
#include <stdio.h>

int main(void)
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a == b)
        printf("Numbers are equal\n");
    else
        printf("Numbers are not equal\n");
    return 0;
}
