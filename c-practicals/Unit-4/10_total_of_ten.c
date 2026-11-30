/* Unit 4 - Practical 10: Total of 10 numbers */
#include <stdio.h>

int main(void)
{
    int i, n, sum = 0;
    for (i = 1; i <= 10; i++) {
        printf("Enter number %d: ", i);
        scanf("%d", &n);
        sum += n;
    }
    printf("Total = %d\n", sum);
    return 0;
}
