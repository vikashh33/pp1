/* Unit 4 - Practical 3: 1 3 5 ... N */
#include <stdio.h>

int main(void)
{
    int i, n;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i += 2)
        printf("%d ", i);
    printf("\n");
    return 0;
}
