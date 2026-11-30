/* Unit 4 - Practical 20: Pattern G */
#include <stdio.h>

int main(void)
{
    int n, i, j;
    printf("Enter number of rows: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--) {
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }
    return 0;
}
