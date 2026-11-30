/* Unit 4 - Practical 20: Pattern H */
#include <stdio.h>

int main(void)
{
    int n, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++) {
        for (j = i; j <= n; j++)
            printf("%d ", j);
        printf("\n");
    }
    return 0;
}
