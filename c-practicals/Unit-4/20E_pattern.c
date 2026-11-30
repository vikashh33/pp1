/* Unit 4 - Practical 20: Pattern E (enter 4 to get output up to 15) */
#include <stdio.h>

int main(void)
{
    int p, i, j, len, k = 1;
    printf("Enter size of longest row: ");
    scanf("%d", &p);
    for (i = 1; i <= 2 * p - 2; i++) {
        len = i <= p ? i : 2 * p - i;
        for (j = 1; j <= len; j++)
            printf("%d ", k++);
        printf("\n");
    }
    return 0;
}
