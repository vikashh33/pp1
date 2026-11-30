/* Unit 4 - Practical 6: 1 10 2 9 ... 10 1 */
#include <stdio.h>

int main(void)
{
    int i;
    for (i = 1; i <= 10; i++)
        printf("%d %d ", i, 11 - i);
    printf("\n");
    return 0;
}
